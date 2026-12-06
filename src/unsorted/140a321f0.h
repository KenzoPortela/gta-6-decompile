#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a321f0_0 s_1400016d0_33
#define s_140a321f0_33 s_1403e6e60_35

struct s_140a321f0_34 {
    uint8_t _pad_0x0[7488];
    uint32_t f0x1d40_32;
    uint32_t f0x1d44_32;
    uint8_t _pad_0x1d48[14];
    uint8_t f0x1d56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a321f0_34) == 7511, "");
#define s_140a321f0_32 class_1463ca1c0
#define s_140a321f0_1 class_14665a9a0

struct class_1463fa7c0;
struct s_1400016d0_33;

int8_t sub_140a321f0(struct s_140a321f0_0 *a1, struct class_1463fa7c0 *a2);

#ifdef __cplusplus
}
#endif
