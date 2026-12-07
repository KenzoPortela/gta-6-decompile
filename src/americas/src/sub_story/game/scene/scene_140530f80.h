#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140530f80_32 s_1400535c0_34

struct s_140530f80_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140530f80_1) == 16, "");
#define s_1405310e0_0 class_146396d00

struct class_146396d00;
struct s_140530f80_1;
#define s_1405311d0_1 class_146396a60
struct class_146396a60;

void sub_1405310e0(struct class_146396d00 *a1, struct s_1405311d0_1 *a2);

#ifdef __cplusplus
}
#endif
