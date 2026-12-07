#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410ff240_32 s_140077fc0_33

struct s_1410ff240_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ff240_0) == 16, "");

struct s_1410ff240_0;

int32_t sub_1410ff240(struct s_1410ff240_0 *a1);

#ifdef __cplusplus
}
#endif
