#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b47e30_32 s_1400016d0_33
#define s_140b47d90_0 s_14004cb50_0
#define s_140b47d90_2 s_140073760_0
#define s_140b47e30_0 s_140b47d90_2
#define s_140b47de0_33 s_14004cba0_33
#define s_140b47de0_34 s_14001b020_1
#define s_140b47e30_33 s_1401338a0_32

struct s_140b47de0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47de0_0) == 16, "");
struct s_140b47de0_32 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47de0_32) == 528, "");

struct s_14004cb50_0;
struct s_140073760_0;
struct s_140b47de0_0;
struct s_140073760_0;

uint64_t sub_140b47d90(struct s_140b47d90_0 *a1, uint64_t a2, struct s_140b47d90_2 *a3);
void sub_140b47de0(struct s_140b47de0_0 *a1, uint64_t a2);
uint64_t class_1465a9330__vf1_off1(struct s_140b47e30_0 *a1);

#ifdef __cplusplus
}
#endif
