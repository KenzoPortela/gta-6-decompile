#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc4160_1 s_1400016d0_33
#define s_140dc4160_34 s_14002cb00_32
#define s_140dc4530_0 s_14023cbc0_0
#define s_1450fcf60_0 s_14023cbc0_0

struct s_140dc4160_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4160_32) == 16, "");
struct s_140dc4160_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4160_33) == 76, "");

struct s_1400016d0_33;
struct s_14023cbc0_0;
struct s_14023cbc0_0;

void sub_140dc4160(struct s_140dc4530_0 *a1, struct s_140dc4160_1 *a2, int32_t a3);
void sub_140dc4520(struct s_1450fcf60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
