#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405005b0_33 s_140004850_16

struct s_1405005b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405005b0_32) == 49, "");

int8_t sub_1405005b0(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
