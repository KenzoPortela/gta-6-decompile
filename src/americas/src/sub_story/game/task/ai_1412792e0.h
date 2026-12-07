#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412792e0_1 s_1400016d0_33
#define s_1412792e0_37 s_140280e60_34
#define s_1412792e0_2 s_1403e5eb0_0
#define s_1412792e0_0 s_1405b0910_0
#define s_1412792e0_32 s_140082570_33
#define s_1412792e0_33 s_140001440_34
#define s_1412792e0_36 s_140003c30_33

struct s_1412792e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412792e0_34) == 24, "");
struct s_1412792e0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[240];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412792e0_35) == 258, "");

struct s_1405b0910_0;
struct s_1400016d0_33;
struct s_1403e5eb0_0;

void sub_1412792e0(struct s_1412792e0_0 *a1, struct s_1412792e0_1 *a2, struct s_1412792e0_2 *a3);

#ifdef __cplusplus
}
#endif
