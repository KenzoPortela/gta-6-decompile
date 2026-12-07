#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416d1610_36 s_1400016d0_33
#define s_1416d16b0_1 s_140013e80_0
#define s_1416d1610_1 s_1402529b0_3
#define s_1416d16b0_32 s_14061c510_32
#define s_1416d16b0_33 s_14061c510_35
#define s_1416d1610_34 s_140001550_33
#define s_1416d1610_35 s_140014250_35
#define s_1416d1610_37 s_1400e7bc0_33
#define s_1416d16b0_2 s_1416d1610_37
#define s_1416d16b0_34 s_14002e3c0_33

struct s_1416d1610_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d1610_32) == 16, "");
struct s_1416d1610_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d1610_33) == 24, "");
struct s_1416d1610_38 {
    uint8_t _pad_0x0[4880];
    uint64_t f0x1310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d1610_38) == 4888, "");

struct s_1402529b0_3;
struct s_140013e80_0;
struct s_1400e7bc0_33;

uint64_t class_14667a060__vf1(uint64_t a1, struct s_1416d1610_1 *a2);
int32_t sub_1416d16b0(void *a1, struct s_1416d16b0_1 *a2, struct s_1416d16b0_2 *a3);

#ifdef __cplusplus
}
#endif
