#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14092d8b0_1 s_1400016d0_33
#define s_14092d8b0_16 s_14003aff0_32
#define s_14092d8b0_32 s_14092d8b0_16
#define s_14092d910_33 s_140026960_0

struct s_14092d910_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d910_32) == 144, "");
#define s_14092d8b0_0 class_1465b6020

struct class_1465b6020;
struct s_1400016d0_33;
#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

void sub_14092d8b0(struct class_1465b6020 *a1, struct s_14092d8b0_1 *a2);
void *sub_14092d910(struct s_144ef66b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
