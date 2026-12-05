#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ca9010_33 s_14002ca80_1

struct s_140ca9010_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca9010_0) == 48, "");
#define s_140ca9010_32 class_146208640

struct s_140ca9010_0;

uint128_t sub_140ca9010(struct s_140ca9010_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
