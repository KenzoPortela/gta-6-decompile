#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b1fde0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint32_t f0x46_32;
    uint8_t f0x4a_8;
    uint16_t f0x4b_16;
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1fde0_0) == 78, "");
#define s_140b1fde0_1 class_1461ac380

struct s_140b1fde0_0;
#define s_140b1fde0_1 class_1461ac380
struct class_1461ac380;

struct s_140b1fde0_0 *sub_140b1fde0(struct s_140b1fde0_0 *a1, struct s_140b1fde0_1 *a2);

#ifdef __cplusplus
}
#endif
