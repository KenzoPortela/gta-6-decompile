#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e89250_0 s_1400016d0_33
#define s_145e89250_32 s_140003c30_33

struct s_145e89250_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e89250_33) == 16, "");

struct s_1400016d0_33;

int8_t sub_145e89250(struct s_145e89250_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
