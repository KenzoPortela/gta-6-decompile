#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e9dd0_32 s_140014c60_34

struct s_1405e9dd0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e9dd0_1) == 32, "");

struct s_1405e9dd0_1;

uint64_t sub_1405e9dd0(uint8_t a1, struct s_1405e9dd0_1 *a2);

#ifdef __cplusplus
}
#endif
