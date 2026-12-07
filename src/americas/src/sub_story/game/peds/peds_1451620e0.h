#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451620e0_33 s_1401fc5c0_97

struct s_1451620e0_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451620e0_32) == 64, "");

int32_t sub_1451620e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
