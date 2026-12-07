#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d08610_1 s_140adf960_34
#define s_144d08610_34 s_140096f50_41
#define s_140ea9f40_0 s_14041fc70_0

struct s_144d08610_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d08610_2) == 24, "");
struct s_144d08610_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d08610_32) == 48, "");
struct s_144d08610_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d08610_33) == 160, "");

struct s_14041fc70_0;
struct s_140adf960_34;
struct s_144d08610_2;

uint64_t sub_144d08610(uint64_t a1, struct s_144d08610_1 *a2, struct s_144d08610_2 *a3, struct s_140ea9f40_0 *a4);

#ifdef __cplusplus
}
#endif
