#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142655130_2 s_1400016d0_33
#define s_142655130_32 s_14005d3e0_34
#define s_142655130_33 s_14001b020_1

struct s_142655130_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[29];
            uint64_t f0x1d_64;
            uint8_t _pad_0x25[3];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[97];
            uint8_t f0x61_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142655130_0) == 100, "");

struct s_142655130_0;
struct s_1400016d0_33;

struct s_142655130_0 *sub_142655130(struct s_142655130_0 *a1, uint64_t a2, struct s_142655130_2 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
