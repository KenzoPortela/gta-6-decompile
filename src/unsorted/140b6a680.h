#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b6a680_1 s_140adf960_34
#define s_140b6a680_33 s_140001830_35

struct s_140b6a680_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a680_2) == 24, "");
struct s_140b6a680_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a680_32) == 144, "");
#define s_140b6a6c0_0 class_14663d2d0

struct s_140adf960_34;
struct s_140b6a680_2;
#define s_140b6a6c0_0 class_14663d2d0
struct class_14663d2d0;

void sub_140b6a680(uint64_t a1, struct s_140b6a680_1 *a2, struct s_140b6a680_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_140b6a6b0(struct s_140b6a6c0_0 *a1, uint128_t a2);
uint64_t sub_140b6a6c0(struct s_140b6a6c0_0 *a1, double a2);

#ifdef __cplusplus
}
#endif
