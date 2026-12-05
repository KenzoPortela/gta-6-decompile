#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc5b30_32 s_140003fc0_36
#define s_140dc5b30_33 s_140003fc0_36
#define s_140dc5b30_34 s_140003fc0_36

struct s_140dc5b30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[128];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[128];
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint64_t f0x128_64;
            uint8_t _pad_0x130[512];
            uint32_t f0x330_32;
            uint32_t f0x334_32;
            uint64_t f0x338_64;
            uint8_t _pad_0x340[512];
            uint32_t f0x540_32;
            uint32_t f0x544_32;
            uint64_t f0x548_64;
            uint8_t _pad_0x550[256];
            uint8_t f0x650_8;
            uint8_t f0x651_8;
            uint8_t f0x652_8;
            uint8_t f0x653_8;
            uint8_t _pad_0x654[4];
            uint32_t f0x658_32;
            uint8_t _pad_0x65c[4];
            uint64_t f0x660_64;
            uint64_t f0x668_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[136];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[136];
            uint64_t f0x120_64;
            uint8_t _pad1_0x128[520];
            uint64_t f0x330_64;
            uint8_t _pad1_0x338[520];
            uint64_t f0x540_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5b30_0) == 1648, "");

struct s_140dc5b30_0;

void sub_140dc5b30(struct s_140dc5b30_0 *a1);

#ifdef __cplusplus
}
#endif
