#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f0c30_0 s_1400016d0_33
#define s_1409f0c30_1 s_1400016d0_33
#define s_1409f0c30_32 s_140007210_32
#define s_1409f0c30_36 s_140073030_34

struct s_1409f0c30_33 {
    uint8_t _pad_0x0[2312];
    uint32_t f0x908_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f0c30_33) == 2316, "");
struct s_1409f0c30_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f0c30_34) == 48, "");
struct s_1409f0c30_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f0c30_35) == 24, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1409f0c30(struct s_1409f0c30_0 *a1, struct s_1409f0c30_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
