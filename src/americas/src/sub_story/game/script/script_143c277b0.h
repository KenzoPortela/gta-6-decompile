#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c277b0_0 s_140007b80_0
#define s_143c277b0_33 s_140007340_32

struct s_143c277b0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c277b0_32) == 64, "");

struct s_140007b80_0;

void sub_143c277b0(struct s_143c277b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
