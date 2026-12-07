#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f13e0_33 s_1412ff1d0_32
#define s_1453e9e70_0 s_1408e4d10_0

struct s_1458f13e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[120];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[323];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f13e0_32) == 488, "");
#define s_1458f13e0_0 class_1465bf760

struct class_1465bf760;
struct s_1408e4d10_0;

void sub_1458f13e0(struct class_1465bf760 *a1);
void sub_1458f15b0(struct s_1453e9e70_0 *a1, struct s_1453e9e70_0 *a2, struct s_1453e9e70_0 *a3);

#ifdef __cplusplus
}
#endif
