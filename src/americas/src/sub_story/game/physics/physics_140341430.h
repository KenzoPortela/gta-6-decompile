#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140341430_32 s_140002320_36
#define s_140341430_33 s_140001440_34

struct s_140341430_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[384];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[12];
            uint32_t f0x1b4_32;
            uint8_t _pad_0x1b8[184];
            uint32_t f0x270_32;
            uint32_t f0x274_32;
            uint8_t _pad_0x278[9032];
            uint32_t f0x25c0_32;
            uint32_t f0x25c4_32;
            uint8_t _pad_0x25c8[25];
            uint8_t f0x25e1_8;
            uint8_t _pad_0x25e2[5950];
            uint32_t f0x3d20_32;
            uint32_t f0x3d24_32;
            uint8_t _pad_0x3d28[8];
            uint64_t f0x3d30_64;
            uint8_t f0x3d38_8;
            uint8_t _pad_0x3d39[15];
            uint64_t f0x3d48_64;
            uint8_t _pad_0x3d50[8];
            uint64_t f0x3d58_64;
            uint32_t f0x3d60_32;
            uint32_t f0x3d64_32;
            uint8_t f0x3d68_8;
            uint8_t f0x3d69_8;
            uint8_t _pad_0x3d6a[38];
            uint32_t f0x3d90_32;
            uint32_t f0x3d94_32;
            uint8_t _pad_0x3d98[12];
            uint32_t f0x3da4_32;
            uint64_t f0x3da8_64;
            uint32_t f0x3db0_32;
            uint8_t _pad_0x3db4[156];
            uint32_t f0x3e50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[9664];
            uint64_t f0x25c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341430_0) == 15956, "");

struct s_140341430_0;

extern uint8_t g_149e41da7;

void *sub_140341430(struct s_140341430_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
