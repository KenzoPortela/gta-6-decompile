#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452697f0_1 s_1400016d0_33
#define s_145269840_0 s_1400b8fb0_32
#define s_145269840_32 s_140073030_34
#define s_145269840_33 s_1401d7580_32
#define s_145269840_34 s_140003340_34

struct s_145269840_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145269840_3) == 24, "");

#define s_144f40660_0 class_14646e7e0
struct class_14646e7e0;
struct s_1400016d0_33;
struct s_1400b8fb0_32;
struct s_145269840_3;

void sub_1452697f0(struct s_144f40660_0 *a1, struct s_1452697f0_1 *a2, struct s_145269840_3 *a3, uint64_t a4);
void sub_145269840(struct s_145269840_0 *a1, void *a2, uint64_t a3, struct s_145269840_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
