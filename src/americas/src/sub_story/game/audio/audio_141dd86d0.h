#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dd86d0_34 s_141cf0e80_0
#define s_141dd86d0_32 s_1400095e0_32
#define s_141dd86d0_33 s_140061300_0
#define s_141dd86d0_35 s_1400095e0_32
#define s_141dd86d0_36 s_140061300_0

struct s_141dd86d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[36];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[36];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[7];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[36];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[7];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[36];
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[7];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd86d0_0) == 236, "");

struct s_141dd86d0_0;

void sub_141dd86d0(struct s_141dd86d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
