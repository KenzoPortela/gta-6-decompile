#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140610570_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[104];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[4];
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[4];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[12];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[12];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[12];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[12];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[12];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[12];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[12];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[12];
    uint32_t f0x1ec_32;
    uint8_t _pad_0x1f0[12];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[12];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[8];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[92];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[112];
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[160];
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[47152];
    uint32_t f0xbbd0_32;
    uint8_t _pad_0xbbd4[4];
    uint64_t f0xbbd8_64;
    uint32_t f0xbbe0_32;
    uint8_t _pad_0xbbe4[4];
    uint8_t f0xbbe8_8;
    uint8_t _pad_0xbbe9[651];
    uint32_t f0xbe74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610570_0) == 48760, "");
struct s_140610570_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[2];
            uint8_t f0xa_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610570_1) == 12, "");
struct s_140610570_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[30];
    uint64_t f0x9e_64;
    uint8_t _pad_0xa6[2];
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[6];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610570_32) == 192, "");

struct s_140610570_0;
struct s_140610570_1;

void sub_140610570(struct s_140610570_0 *a1, struct s_140610570_1 *a2);
void *sub_140610600(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
