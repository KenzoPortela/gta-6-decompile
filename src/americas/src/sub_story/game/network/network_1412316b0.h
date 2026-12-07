#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412316f0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[36];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412316f0_0) == 112, "");

struct s_1412316f0_0;

void sub_1412316b0(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_1412316f0(struct s_1412316f0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
