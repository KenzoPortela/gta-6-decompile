#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455a22c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a22c0_32) == 112, "");
struct s_1455a22c0_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[60];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[16];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a22c0_33) == 169, "");
struct s_1455a22c0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a22c0_34) == 68, "");

extern const uint8_t g_14676e288[];

__regs_t sub_1455a22c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
