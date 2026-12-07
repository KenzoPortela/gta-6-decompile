#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459ce4f0_34 s_141165220_32
#define s_1459ce4f0_33 s_1409f1df0_33

struct s_1459ce4f0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ce4f0_32) == 32, "");
#define s_1459ce4f0_0 class_1465c0100

struct class_1465be420;

void sub_1459ce4f0(struct class_1465be420 *a1);

#ifdef __cplusplus
}
#endif
