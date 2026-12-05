#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac05b0_0 s_14002cd70_36
#define s_140ac0650_1 s_14068db00_0
#define s_140ac05b0_1 s_1400095e0_32
#define s_140c3c8c0_2 s_1400016d0_33
#define s_141633450_0 s_14002cd70_36

struct s_140ac05b0_32 {
    uint8_t _pad_0x0[1268];
    uint32_t f0x4f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac05b0_32) == 1272, "");

struct s_14002cd70_36;
struct s_1400095e0_32;
struct s_14068db00_0;
struct s_1400016d0_33;
struct s_14002cd70_36;

int8_t sub_140ac0590(void);
void sub_140ac05b0(struct s_140ac05b0_0 *a1, struct s_140ac05b0_1 *a2);
void sub_140ac0650(struct s_141633450_0 *a1, struct s_140ac0650_1 *a2, struct s_140c3c8c0_2 *a3);

#ifdef __cplusplus
}
#endif
