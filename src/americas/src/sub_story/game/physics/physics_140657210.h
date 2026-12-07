#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140657210_0 s_1400ce2c0_32
#define s_144ef74d0_0 s_1400016d0_33

struct s_140657210_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657210_32) == 32, "");

struct s_1400ce2c0_32;
struct s_1400016d0_33;

int8_t sub_140657210(struct s_140657210_0 *a1, struct s_144ef74d0_0 *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
