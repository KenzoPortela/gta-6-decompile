#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436f7510_32 s_1400019e0_34

struct s_1436f7510_0 {
    uint8_t _pad_0x0[2432];
    uint8_t f0x980_8;
    uint8_t f0x981_8;
    uint8_t _pad_0x982[2];
    uint32_t f0x984_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436f7510_0) == 2440, "");

struct s_1436f7510_0;

void sub_1436f7510(struct s_1436f7510_0 *a1, uint8_t a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
