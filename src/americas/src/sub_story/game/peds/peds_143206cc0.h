#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143206cc0_1 s_1400016d0_33
#define s_143206cc0_32 s_140001440_32
#define s_143206cc0_34 s_14066b4e0_32

struct s_143206cc0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143206cc0_33) == 72, "");

struct s_1400016d0_33;

int32_t sub_143206cc0(void *a1, struct s_143206cc0_1 *a2);

#ifdef __cplusplus
}
#endif
