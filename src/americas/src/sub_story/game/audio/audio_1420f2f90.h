#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f2f90_33 s_1405e4a60_38

struct s_1420f2f90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f2f90_32) == 16, "");

int8_t sub_1420f2f90(uint64_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
