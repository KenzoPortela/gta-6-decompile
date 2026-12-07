#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026c810_34 s_1400016d0_33
#define s_14026c9d0_1 s_1400016d0_33
#define s_14026c810_1 s_14026bca0_1
#define s_14026c810_2 s_14026bca0_2
#define s_14026c810_32 s_14026bca0_32

struct s_14026c810_33 {
    uint8_t _pad_0x0[375];
    uint8_t f0x177_8;
    uint8_t _pad_0x178[64];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[504];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4916];
    uint32_t f0x16f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026c810_33) == 5876, "");
struct s_14026c9d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[420];
            uint32_t f0x1d8_32;
            uint32_t f0x1dc_32;
            uint8_t _pad_0x1e0[4];
            uint32_t f0x1e4_32;
            uint8_t _pad_0x1e8[20];
            uint32_t f0x1fc_32;
            uint32_t f0x200_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad1_0x3[1];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[468];
            uint64_t f0x1dc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026c9d0_0) == 516, "");
struct s_14026ca40_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[844];
    uint8_t f0x420_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ca40_32) == 1057, "");

struct s_14026bca0_1;
struct s_14026bca0_2;
struct s_14026c9d0_0;
struct s_1400016d0_33;

__regs_t sub_14026c810(void *a1, struct s_14026c810_1 *a2, struct s_14026c810_2 *a3);
uint64_t sub_14026c9d0(struct s_14026c9d0_0 *a1, struct s_14026c9d0_1 *a2);
int32_t sub_14026ca40(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
