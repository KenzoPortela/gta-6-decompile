#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d0520_2 s_140251fc0_0
#define s_1405d0520_32 s_1400854e0_34
#define s_1405d0520_34 s_140040120_33
#define s_1405d0520_35 s_140014c20_0
#define s_1405d0880_2 s_1400044d0_16
#define s_144ff6c20_0 s_1400854e0_0

struct s_1405d0520_33 {
    uint8_t _pad_0x0[1744];
    uint64_t f0x6d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d0520_33) == 1752, "");
#define s_1405d0880_0 class_146636ac0

struct class_146636ac0;
struct s_140251fc0_0;
struct s_1400044d0_16;
struct s_1400854e0_0;

uint64_t sub_1405d0520(void *a1, struct s_144ff6c20_0 *a2, struct s_1405d0520_2 *a3, struct s_1405d0880_2 *a4);
int32_t sub_1405d0880(struct class_146636ac0 *a1, uint32_t a2, struct s_1405d0880_2 *a3);

#ifdef __cplusplus
}
#endif
