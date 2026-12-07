#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402af170_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[52];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[16];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[12];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[8];
            uint8_t f0x84_8;
            uint8_t _pad_0x85[11];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint8_t f0x98_8;
            uint8_t f0x99_8;
            uint8_t f0x9a_8;
            uint8_t f0x9b_8;
            uint8_t _pad_0x9c[4];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[3];
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[60];
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint8_t _pad_0x120[4];
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[4];
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint8_t _pad_0x158[16];
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint8_t _pad_0x178[4];
            uint32_t f0x17c_32;
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[4];
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint32_t f0x1ac_32;
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[4];
            uint64_t f0x1b8_64;
            uint8_t _pad_0x1c0[8];
            uint32_t f0x1c8_32;
            uint64_t f0x1cc_64;
            uint8_t _pad_0x1d4[12];
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[16];
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint32_t f0x200_32;
            uint32_t f0x204_32;
            uint32_t f0x208_32;
            uint32_t f0x20c_32;
            uint64_t f0x210_64;
            uint32_t f0x218_32;
            uint32_t f0x21c_32;
            uint64_t f0x220_64;
            uint8_t _pad_0x228[4];
            uint32_t f0x22c_32;
            uint8_t _pad_0x230[4];
            uint32_t f0x234_32;
            uint8_t _pad_0x238[44];
            uint32_t f0x264_32;
            uint8_t _pad_0x268[24];
            uint64_t f0x280_64;
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[4];
            uint32_t f0x290_32;
            uint8_t f0x294_8;
            uint8_t f0x295_8;
            uint8_t f0x296_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[82];
            uint8_t f0x52_8;
            uint8_t _pad1_0x53[341];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af170_0) == 663, "");

struct s_1402af170_0;

extern uint32_t g_1484208cc;
extern uint64_t g_148420940;
extern uint64_t g_148420950;
extern uint32_t g_148420958;
extern uint32_t g_14a92e7dc;
extern uint64_t g_14a92e850;
extern uint64_t g_14a92e860;
extern uint32_t g_14a92e868;

void sub_1402af170(struct s_1402af170_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
