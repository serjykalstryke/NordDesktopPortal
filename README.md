# Nord Desktop Portal

**Desktop interoperability and authorized application access.**

Nord Desktop Portal provides integration between applications
using standard Linux desktop interfaces and the NordOS
graphical environment.

## Current foundation

The inherited xdg-desktop-portal backend implements:

- Settings.
- FileChooser.
- Inhibit.
- ScreenCast.

Its current implementation uses Wayland, PipeWire, D-Bus
and existing desktop service interfaces.

## Architecture

Nord Desktop Portal is intended to bridge standardized
desktop integration protocols with NordOS application
and resource-management services.

The Nord User API remains the intended authority for
application-scoped access to user resources.

Portal interfaces should provide interoperability without
bypassing NordOS authorization boundaries.

Linux applications should be able to request supported
desktop capabilities through familiar interfaces.

## Development status

The current backend retains inherited Cutefish service
identities and dependencies.

The existing GTK portal dependency is transitional.

Native Nord Toolkit dialogs, service integration and
resource mediation remain development objectives.

## Roadmap

- Establish independent Nord portal identities.
- Integrate authorized document access.
- Integrate Nord Compositor screen-sharing mediation.
- Migrate graphical permission and chooser interfaces.
- Support Nord Linux Subsystem desktop interoperability.
- Preserve compatibility with established portal standards.

## Existing implementation reference

The following documentation describes the inherited
implementation. Commands, executable names, screenshots,
dependencies and installation paths have not yet been
fully migrated to Nord identities.

Use an isolated development environment when testing
system integration or installation instructions.


The `xdg-desktop-portal` backend for Cutefish: Settings, FileChooser, Inhibit
and ScreenCast.

## Dependencies

It is built on the base library of
[cutefish-toolkit](https://github.com/cutefishos/cutefish-toolkit); install it
first.

```sh
sudo apt install cmake ninja-build pkg-config libsystemd-dev libpipewire-0.3-dev \
    libwayland-dev wayland-protocols libgbm-dev libdrm-dev
```

At runtime it needs `xdg-desktop-portal`, `xdg-desktop-portal-gtk`, PipeWire,
cutefish-services and the File Manager daemon (file dialogs). Tests also need
`dbus-run-session` and GoogleTest (`libgtest-dev`).

## Build

```sh
cmake -S . -B build -G Ninja -DCMAKE_INSTALL_PREFIX=/usr
cmake --build build
sudo cmake --install build
```

## Tests

```sh
ctest --test-dir build --output-on-failure
```

## License

BSD-3-Clause; see [LICENSE](LICENSE).

## Related Nord projects

- [NordOS](https://github.com/serjykalstryke/NordOS)
- [Nord Toolkit](https://github.com/serjykalstryke/NordToolkit)
- [Nord Framework](https://github.com/serjykalstryke/NordFramework)

Original upstream history, copyright notices and
applicable licensing requirements are retained.
