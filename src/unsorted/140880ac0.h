#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140880ac0_0 s_140880870_0
#define s_140880ac0_32 s_140880870_34
#define s_140880ac0_2 s_14001a900_33

struct s_140880ac0_1 {
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[1];
    uint16_t f0x96_16;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880ac0_1) == 184, "");
struct s_140880ac0_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880ac0_3) == 16, "");

struct s_140880870_0;
struct s_140880ac0_1;
struct s_14001a900_33;
struct s_140880ac0_3;

void sub_140880ac0(struct s_140880ac0_0 *a1, struct s_140880ac0_1 *a2, struct s_140880ac0_2 *a3, struct s_140880ac0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
