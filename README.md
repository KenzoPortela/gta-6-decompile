<p align="center"><img src="assets/logo.svg" width="160" alt=""></p>

<h1 align="center">Grand Theft Auto VI: Decompile</h1>

A matching decompilation of `game_scarlett_master.exe`, the Xbox Series build. Every function is turned into C that compiles, then compared instruction by instruction with the original.

Current numbers are in [PROGRESS.md](PROGRESS.md).

## How it works

1. [fast-decomp](tools/fast-decomp) (vendored, with our fixes) turns each function into C.
2. The C is laid out as source files under `src/`, one file per recovered translation unit, in original address order.
3. Each file is compiled with clang 19.1.7 using the flags the original build used (`-Os -march=znver2`), and every function is diffed against the exe with addresses masked.
4. `tools/report` totals the scores.

The original was built with Rockstar's clang 19.1.7 fork and lld from the Xbox GDK. Upstream LLVM 19.1.7 is the closest public toolchain, so byte-identical output isn't always possible.

## Layout

| Path | What's there |
|---|---|
| `src/` | Generated source tree. Recovered paths where known, `unsorted/` otherwise |
| `tools/fast-decomp/` | The decompiler |
| `tools/fdc/` | Compile, diff and batch-run scripts |
| `tools/symbols/` | Names, paths, RTTI, imports and strings mined from the binary, each marked confirmed or inferred |
| `tools/report` | Coverage and similarity report |

## Running it

The exe is not in the repo. Put it at `executable/game_scarlett_master.exe`, unpack LLVM 19.1.7 into `toolchain/`, then:

```sh
python3 -m venv .venv && .venv/bin/pip install pefile
cargo build --release --manifest-path tools/fast-decomp/Cargo.toml
tools/fdc/rebuild.sh
.venv/bin/python tools/srctree.py
.venv/bin/python tools/fdc/tree_run.py tree
tools/report
```

Created in [T3 Code](https://t3.codes).
