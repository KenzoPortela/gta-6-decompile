#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454cea70_35 s_14002ca80_1
#define s_1454cea70_33 s_1400095a0_32

struct s_1454cea70_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454cea70_32) == 200, "");
#define s_1454cea70_34 class_146208640

int32_t sub_1454cea70(uint32_t a1);

#ifdef __cplusplus
}
#endif
