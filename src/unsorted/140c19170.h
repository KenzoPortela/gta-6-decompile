#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c19170_32 s_1401a1ac0_32
#define s_140c19170_34 s_140080cb0_32

struct s_140c19170_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[40];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c19170_33) == 101, "");
#define s_140c19170_0 class_1465ae1d0

struct class_1465ae1d0;

void sub_140c19170(struct class_1465ae1d0 *a1);
uint64_t sub_140c19290(void *a1);

#ifdef __cplusplus
}
#endif
