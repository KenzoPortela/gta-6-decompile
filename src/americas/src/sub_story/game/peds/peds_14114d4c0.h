#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14114d4c0_32 s_1400016d0_33
#define s_14114d4c0_33 s_1402720a0_2
#define s_14114d4c0_34 s_1402f12b0_32
#define s_14114d5e0_0 s_140885680_33

struct s_14114d590_0 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[10523];
    uint8_t f0x3023_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114d590_0) == 12324, "");

struct class_1466be710;
struct s_14114d590_0;
struct s_140885680_33;

int32_t sub_14114d590(struct s_14114d590_0 *a1, uint8_t a2);
void sub_14114d5e0(struct s_14114d5e0_0 *a1);

#ifdef __cplusplus
}
#endif
