#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a64db0_32 s_140007210_32
#define s_140a64db0_33 s_140001440_32

struct s_140a64db0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[194];
    uint8_t f0x136_8;
    uint8_t f0x137_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64db0_0) == 312, "");
struct s_140a64fc0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64fc0_1) == 36, "");

struct s_140a64db0_0;
struct s_140a64fc0_1;

uint64_t sub_140a64db0(struct s_140a64db0_0 *a1);
void sub_140a64fc0(uint64_t a1, struct s_140a64fc0_1 *a2);

#ifdef __cplusplus
}
#endif
