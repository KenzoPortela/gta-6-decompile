#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c8590_1 s_1400016d0_33
#define s_1410c8610_0 s_1400016d0_33
#define s_1410c8640_0 s_1400016d0_33

struct s_1410c8590_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[31];
    uint8_t f0x5b_8;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c8590_0) == 104, "");

struct s_1410c8590_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1410c8590(struct s_1410c8590_0 *a1, struct s_1410c8590_1 *a2);
uint64_t sub_1410c8610(struct s_1410c8610_0 *a1);
uint64_t sub_1410c8640(struct s_1410c8640_0 *a1);

#ifdef __cplusplus
}
#endif
