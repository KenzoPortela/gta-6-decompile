#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405273b0_2 s_1400016d0_33

struct s_1405273b0_0 {
    uint8_t _pad_0x0[500];
    uint8_t f0x1f4_8;
    uint8_t _pad_0x1f5[10131];
    uint64_t f0x2988_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405273b0_0) == 10640, "");

struct s_1405273b0_0;
struct s_1400016d0_33;

int8_t sub_1405273b0(struct s_1405273b0_0 *a1, uint32_t a2, struct s_1405273b0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
