#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403693c0_32 s_140001440_34
#define s_1403693c0_33 s_14000b830_32
#define s_1403693c0_34 s_140001440_34

struct s_1403693c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad1_0x20[4];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403693c0_0) == 64, "");

struct s_1403693c0_0;

void sub_1403693c0(struct s_1403693c0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
