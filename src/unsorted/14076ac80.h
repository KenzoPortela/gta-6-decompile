#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14076ac80_0 s_140307090_0

struct s_14076ac80_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[340];
            uint64_t f0x158_64;
            uint64_t f0x160_64;
            uint64_t f0x168_64;
            uint8_t _pad_0x170[336];
            uint64_t f0x2c0_64;
            uint64_t f0x2c8_64;
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[144];
            uint64_t f0x368_64;
            uint64_t f0x370_64;
            uint64_t f0x378_64;
            uint8_t _pad_0x380[144];
            uint64_t f0x410_64;
            uint64_t f0x418_64;
            uint64_t f0x420_64;
            uint8_t _pad_0x428[8];
            uint16_t f0x430_16;
            uint8_t _pad_0x432[10];
            uint32_t f0x43c_32;
            uint8_t _pad_0x440[64];
            uint32_t f0x480_32;
            uint8_t _pad_0x484[12];
            uint8_t f0x490_8;
            uint8_t _pad_0x491[3];
            uint8_t f0x494_8;
            uint8_t f0x495_8;
            uint8_t _pad_0x496[9];
            uint8_t f0x49f_8;
            uint8_t _pad_0x4a0[4];
            uint32_t f0x4a4_32;
            uint8_t _pad_0x4a8[40];
            uint32_t f0x4d0_32;
            uint8_t _pad_0x4d4[76];
            uint64_t f0x520_64;
            uint8_t _pad_0x528[20];
            uint32_t f0x53c_32;
            uint64_t f0x540_64;
            uint16_t f0x548_16;
            uint8_t _pad_0x54a[6];
            uint64_t f0x550_64;
            uint32_t f0x558_32;
            uint8_t _pad_0x55c[40];
            uint32_t f0x584_32;
            uint8_t f0x588_8;
            uint8_t _pad_0x589[11];
            uint32_t f0x594_32;
            uint32_t f0x598_32;
            uint8_t _pad_0x59c[4];
            uint32_t f0x5a0_32;
            uint8_t f0x5a4_8;
            uint8_t _pad_0x5a5[27];
            uint8_t f0x5c0_8;
            uint8_t _pad_0x5c1[1];
            uint8_t f0x5c2_8;
            uint8_t f0x5c3_8;
            uint32_t f0x5c4_32;
            uint8_t _pad_0x5c8[16];
            uint64_t f0x5d8_64;
            uint16_t f0x5e0_16;
            uint8_t _pad_0x5e2[6];
            uint64_t f0x5e8_64;
            uint64_t f0x5f0_64;
            uint32_t f0x5f8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1472];
            uint16_t f0x5c0_16;
            uint16_t f0x5c2_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1472];
            uint32_t f0x5c0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ac80_1) == 1532, "");
struct s_14076ace0_1 {
    uint8_t _pad_0x0[1428];
    uint32_t f0x594_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ace0_1) == 1432, "");

struct s_140307090_0;
struct s_14076ac80_1;
struct s_14076ace0_1;

void sub_14076ac80(struct s_14076ac80_0 *a1, struct s_14076ac80_1 *a2);
void sub_14076ace0(void *a1, struct s_14076ace0_1 *a2);

#ifdef __cplusplus
}
#endif
