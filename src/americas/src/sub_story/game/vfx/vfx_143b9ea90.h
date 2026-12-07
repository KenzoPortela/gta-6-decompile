#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9ea90_32 s_1400016d0_33

struct s_143b9ea90_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9ea90_1) == 77, "");

struct s_143b9ea90_1;

int32_t class_146533720__vf4(uint64_t a1, struct s_143b9ea90_1 *a2);

#ifdef __cplusplus
}
#endif
