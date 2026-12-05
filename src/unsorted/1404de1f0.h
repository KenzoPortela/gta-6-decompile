#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404de1f0_33 s_1404c3150_33
#define s_1404de240_1 s_14000c2f0_34

struct s_1404de1f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404de1f0_0) == 98, "");
struct s_1404de240_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404de240_0) == 112, "");
#define s_1404de1f0_32 class_146677670

struct s_1404de1f0_0;
struct s_1404de240_0;
struct s_14000c2f0_34;

void sub_1404de1f0(struct s_1404de1f0_0 *a1);
void sub_1404de230(struct s_1404de240_0 *a1, struct s_1404de240_1 *a2);
void sub_1404de240(struct s_1404de240_0 *a1, struct s_1404de240_1 *a2);

#ifdef __cplusplus
}
#endif
