#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457de180_32 s_1400016d0_33
#define s_1457de180_1 s_141923920_2
#define s_1457de5b0_0 s_140014c50_0
#define s_1457de5b0_32 s_140003730_35
#define s_1457de5b0_33 s_1408bffc0_41
#define s_141923920_0 s_140372fc0_0
#define s_144e7de50_0 s_1400016d0_33

struct s_1457de180_2 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457de180_2) == 56, "");

struct s_140372fc0_0;
struct s_1400016d0_33;
struct s_141923920_2;
struct s_1457de180_2;
struct s_140014c50_0;

void sub_1457de180(struct s_141923920_0 *a1, struct s_1457de180_1 *a2, struct s_1457de180_2 *a3, uint128_t a4, uint32_t a5);
void sub_1457de5b0(struct s_1457de5b0_0 *a1, struct s_144e7de50_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
