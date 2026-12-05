#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405b65d0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint64_t f0x44_64;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint32_t f0x4f_32;
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b65d0_2) == 84, "");
#define s_1405b66e0_0 class_1465f92b0

struct class_1465f92b0;
struct s_1405b65d0_2;
struct s_14147e780_1;

void sub_1405b66e0(struct class_1465f92b0 *a1, struct s_14147e780_1 *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
