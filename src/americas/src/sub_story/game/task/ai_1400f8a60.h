#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f8a60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
            uint32_t f0x39_32;
            uint8_t _pad_0x3d[99];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint64_t f0xac_64;
            uint16_t f0xb4_16;
            uint8_t _pad_0xb6[2];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint16_t f0xc8_16;
            uint8_t _pad_0xca[2];
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint64_t f0xd4_64;
            uint16_t f0xdc_16;
            uint8_t _pad_0xde[2];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
            uint16_t f0xf0_16;
            uint8_t _pad_0xf2[2];
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint64_t f0xfc_64;
            uint16_t f0x104_16;
            uint8_t _pad_0x106[18];
            uint32_t f0x118_32;
            uint8_t f0x11c_8;
            uint16_t f0x11d_16;
            uint8_t _pad_0x11f[5];
            uint8_t f0x124_8;
            uint8_t _pad_0x125[3];
            uint32_t f0x128_32;
            uint8_t f0x12c_8;
            uint8_t _pad_0x12d[3];
            uint32_t f0x130_32;
            uint8_t f0x134_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[284];
            uint64_t f0x11c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f8a60_0) == 309, "");

struct s_1400f8a60_0;

extern const v256_t g_146177ba0;
extern const v256_t g_146177bc0;
extern const v256_t g_146177be0;

struct s_1400f8a60_0 *sub_1400f8a60(struct s_1400f8a60_0 *a1);

#ifdef __cplusplus
}
#endif
