#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141140970_0 s_1400552e0_1
#define s_141140970_35 s_1401cb250_33
#define s_141140970_1 s_140064f50_2
#define s_141140970_3 s_1400095e0_32
#define s_141140970_32 s_14020a340_34
#define s_141140970_34 s_140014c20_0
#define s_141140970_36 s_140007210_32
#define s_141140b50_0 s_1401cb5a0_0
#define s_140bb1390_1 s_1401cba40_2

struct s_141140970_33 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141140970_33) == 768, "");

struct s_1401cba40_2;
struct s_1400552e0_1;
struct s_140064f50_2;
struct s_1400095e0_32;
struct s_1401cb5a0_0;

uint64_t sub_141140970(struct s_141140970_0 *a1, struct s_141140970_1 *a2, struct s_140bb1390_1 *a3, struct s_141140970_3 *a4);
uint32_t sub_141140b50(struct s_141140b50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
