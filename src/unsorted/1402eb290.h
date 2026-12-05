#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402eb290_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[88];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[2];
            uint8_t f0x6e_8;
            uint8_t _pad_0x6f[65];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[7];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[7];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint8_t _pad_0xe0[8];
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[20];
            union { uint32_t f0x110_32; float f0x110_f32; };
            uint8_t _pad_0x114[4];
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint8_t f0x124_8;
            uint8_t f0x125_8;
            uint8_t f0x126_8;
            uint8_t f0x127_8;
            uint8_t f0x128_8;
            uint8_t f0x129_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t _pad1_0xbc[104];
            uint32_t f0x124_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eb290_0) == 298, "");

struct s_1402eb290_0;

int8_t sub_1402eb290(struct s_1402eb290_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
