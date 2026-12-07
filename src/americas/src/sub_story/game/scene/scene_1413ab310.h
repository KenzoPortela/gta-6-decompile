#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413ab310_33 s_1400016d0_33
#define s_1413ab310_35 s_1400016d0_33
#define s_1413ab310_1 s_14002cd70_0
#define s_1413ab310_0 s_140ea4730_0
#define s_1413ab310_32 s_140003340_34
#define s_1413ab310_34 s_140001440_34
#define s_1413ab310_37 s_1405a7db0_53
#define s_1413ab310_40 s_1400668b0_32
#define s_1413ab310_41 s_140001440_34

struct s_1413ab310_36 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab310_36) == 432, "");
struct s_1413ab310_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab310_39) == 72, "");
#define s_1413ab310_38 class_1463e5de0

struct s_140ea4730_0;
struct s_14002cd70_0;

int8_t sub_1413ab310(struct s_1413ab310_0 *a1, struct s_1413ab310_1 *a2);

#ifdef __cplusplus
}
#endif
