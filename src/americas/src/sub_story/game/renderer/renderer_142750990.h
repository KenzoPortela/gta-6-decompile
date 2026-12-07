#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142750990_0 s_1400016d0_33
#define s_142750990_33 s_1400019e0_34

struct s_142750990_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[22];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142750990_32) == 207, "");

#define s_1403280a0_0 class_146699e40
struct class_146699e40;
struct s_1400016d0_33;

uint64_t sub_142750990(struct s_142750990_0 *a1, struct s_1403280a0_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
