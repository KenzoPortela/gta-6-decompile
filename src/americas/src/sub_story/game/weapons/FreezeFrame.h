#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d17140_32 s_140cc6200_44

struct s_141d17140_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[267];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[4];
            uint64_t f0x118_64;
            uint8_t f0x120_8;
            uint8_t f0x121_8;
            uint16_t f0x122_16;
            uint16_t f0x124_16;
            uint8_t _pad_0x126[2];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint16_t f0x120_16;
            uint64_t f0x122_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d17140_0) == 320, "");

struct s_141d17140_0;

void sub_141d17140(struct s_141d17140_0 *a1);

#ifdef __cplusplus
}
#endif
