<p align="center"><img src="assets/logo.svg" width="160" alt=""></p>

<h1 align="center">Grand Theft Auto VI: Decompile</h1>

A matching decompilation of `game_scarlett_master.exe`, the Xbox Series build. Every function is turned into C that compiles, then compared instruction by instruction with the original.

The goal is source code that compiles back to the same machine code as the original game.

This will not take days or weeks, very likely months/years.

Current numbers are in [PROGRESS.md](PROGRESS.md) and on the [project site](https://q8j-dev.github.io/gta-6-decompile/).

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

The exe, the toolchain and the GDK are not in the repo. Put the exe at `executable/game_scarlett_master.exe` (SHA-256 starts `e95020b2fa4a721d`) and unpack [LLVM 19.1.7](https://github.com/llvm/llvm-project/releases/tag/llvmorg-19.1.7) for macOS ARM64 into `toolchain/LLVM-19.1.7-macOS-ARM64`. The Microsoft GDK in `toolchain/2026.4.Update5-GDKX` is optional; it is only needed to rebuild `tools/symbols/xsapi_map.tsv`. Then:

```sh
python3 -m venv .venv && .venv/bin/pip install pefile lief capstone rapidfuzz
cargo build --release --manifest-path tools/fast-decomp/Cargo.toml
tools/fdc/full.sh
tools/report
```

`tools/fdc/full.sh` exports every function, builds the source tree and scores it (about 15 hours). `tools/fdc/exp.sh NAME FLAGS` tries decompiler flags on the 2,000-file sample in `tools/fdc/fx_sample.txt`.

## AI Disclosure

What do you expect? Nobody is going to decompile Grand Theft Auto VI, matching, by hand. Unrealistic.

You're welcome to open a pull request to contribute.

Created in [T3 Code](https://t3.codes).
