#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14119fe20_1 s_1400016d0_33
#define s_14119fef0_1 s_1400016d0_33
#define s_14119fe20_33 s_140001440_32
#define s_14119fef0_33 s_140001440_32
#define s_14119fef0_34 s_1400668b0_32
#define s_14119fef0_35 s_1400019e0_34

struct s_14119fe20_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fe20_32) == 2208, "");
struct s_14119fef0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fef0_32) == 2208, "");
#define s_14119fe20_0 class_1463ca1c0

struct class_146669e00;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14119fe20(struct class_146669e00 *a1, struct s_14119fe20_1 *a2);
void sub_14119fef0(struct class_146669e00 *a1, struct s_14119fef0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
