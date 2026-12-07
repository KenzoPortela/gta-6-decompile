#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d43720_0 s_140300240_0
#define s_143d43720_16 s_14003d350_38
#define s_143d43720_33 s_141f65f30_34

struct s_143d43720_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d43720_32) == 1096, "");

struct s_140300240_0;

void sub_143d43720(struct s_143d43720_0 *a1, uint32_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
