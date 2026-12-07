#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef6610_0 s_140095400_0
#define s_143ef6610_33 s_1401a3360_32

struct s_143ef6610_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6610_32) == 24, "");

struct s_140095400_0;

float sub_143ef65f0(float a1, uint128_t a2);
void *sub_143ef6610(struct s_143ef6610_0 *a1);

#ifdef __cplusplus
}
#endif
