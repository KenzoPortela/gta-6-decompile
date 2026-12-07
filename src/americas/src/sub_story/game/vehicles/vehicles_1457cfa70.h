#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457cfa70_1 s_1400016d0_33

struct s_1457cfa70_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[310];
    uint16_t f0x27a_16;
    uint8_t _pad_0x27c[380];
    uint32_t f0x3f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457cfa70_0) == 1020, "");

struct class_1466c0cb0;
struct s_1400016d0_33;

void sub_1457cfa70(struct class_1466c0cb0 *a1, struct s_1457cfa70_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
