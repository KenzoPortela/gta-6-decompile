#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144691f90_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[188];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144691f90_0) == 300, "");
#define s_144691f90_32 class_1463ca1c0

struct s_144691f90_0;

void sub_144691f90(struct s_144691f90_0 *a1);

#ifdef __cplusplus
}
#endif
