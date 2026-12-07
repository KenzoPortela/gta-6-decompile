#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143866180_32 s_140150220_32
#define s_143866180_34 s_140051d40_34

struct s_143866180_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143866180_33) == 80, "");

void *sub_143866180(uint32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
