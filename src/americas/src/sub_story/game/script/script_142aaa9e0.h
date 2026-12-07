#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aaa9e0_0 s_1402246e0_0
#define s_142aaa9e0_32 s_140450a80_32
#define s_142aaa9e0_33 s_14003d350_38
#define s_142aaa9e0_34 s_1400019e0_34

struct s_142aaa9e0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aaa9e0_1) == 72, "");

struct s_1402246e0_0;
struct s_142aaa9e0_1;

void sub_142aaa9e0(struct s_142aaa9e0_0 *a1, struct s_142aaa9e0_1 *a2);

#ifdef __cplusplus
}
#endif
