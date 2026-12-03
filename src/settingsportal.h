#pragma once

#include "base/dbus.h"

#include <cstdint>
#include <string>

class SettingsPortal
{
public:
    // `servicesConfig` is cutefish-services' settings file, read once for
    // the dark mode until the live value arrives.
    SettingsPortal(nord::base::dbus::Connection *bus, const std::string &servicesConfig);

    bool publish();

    uint32_t version() const { return 1; }

private:
    void readAll(nord::base::dbus::MethodCall &call) const;
    void read(nord::base::dbus::MethodCall &call) const;
    void setDarkMode(bool darkMode);
    void refreshAppearance();

    nord::base::dbus::Connection *m_bus;
    nord::base::dbus::Object m_object;
    nord::base::dbus::Proxy m_appearance;
    nord::base::dbus::Match m_darkModeChanged;
    nord::base::dbus::NameWatch m_appearanceOwner;
    nord::base::dbus::PendingCall m_refresh;
    uint32_t m_colorScheme = 2;
};
