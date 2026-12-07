#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402ef0e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[52];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[16];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[240];
            uint64_t f0x160_64;
            uint8_t _pad_0x168[48];
            uint8_t f0x198_8;
            uint8_t _pad_0x199[27];
            uint8_t f0x1b4_8;
            uint8_t f0x1b5_8;
            uint8_t f0x1b6_8;
            uint8_t f0x1b7_8;
            uint8_t f0x1b8_8;
            uint8_t _pad_0x1b9[7];
            uint32_t f0x1c0_32;
            uint8_t f0x1c4_8;
            uint8_t _pad_0x1c5[1];
            uint8_t f0x1c6_8;
            uint8_t f0x1c7_8;
            uint8_t f0x1c8_8;
            uint8_t f0x1c9_8;
            uint8_t f0x1ca_8;
            uint8_t _pad_0x1cb[1];
            uint32_t f0x1cc_32;
            uint32_t f0x1d0_32;
            uint8_t f0x1d4_8;
            uint8_t _pad_0x1d5[3];
            uint32_t f0x1d8_32;
            uint32_t f0x1dc_32;
            uint32_t f0x1e0_32;
            uint8_t f0x1e4_8;
            uint8_t f0x1e5_8;
            uint8_t f0x1e6_8;
            uint8_t _pad_0x1e7[1];
            uint32_t f0x1e8_32;
            uint8_t f0x1ec_8;
            uint8_t _pad_0x1ed[3];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint8_t _pad_0x1f8[12];
            union { uint32_t f0x204_32; float f0x204_f32; };
            uint32_t f0x208_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[436];
            uint16_t f0x1b4_16;
            uint8_t _pad1_0x1b6[22];
            uint64_t f0x1cc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef0e0_0) == 524, "");
struct s_1402ef0e0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[264];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef0e0_32) == 288, "");

struct s_1402ef0e0_0;

extern uint8_t g_149dd6e90[];
extern uint32_t g_149dd6ea4;

int32_t sub_1402ef0e0(struct s_1402ef0e0_0 *a1);

#ifdef __cplusplus
}
#endif
