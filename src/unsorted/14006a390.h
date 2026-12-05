#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006a390_2 s_14006a390_1
#define s_14006a390_3 s_14006a390_1
#define s_14006a390_33 s_14006a390_32
#define s_14006a390_34 s_1400065c0_32
#define s_14006a390_35 s_14000b0e0_35

struct s_14006a390_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[1];
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint8_t _pad_0x28[3];
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[1];
            uint8_t f0x2e_8;
            uint8_t _pad_0x2f[1];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[20];
            uint16_t f0x48_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[12];
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[9];
            uint8_t f0x31_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006a390_1) == 74, "");
struct s_14006a390_32 {
    uint8_t _pad_0x0[27];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006a390_32) == 28, "");

struct s_14006a390_1;
struct s_14006a390_1;
struct s_14006a390_1;

int32_t sub_14006a390(void *a1, struct s_14006a390_1 *a2, struct s_14006a390_2 *a3, struct s_14006a390_3 *a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
