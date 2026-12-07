#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436e7590_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[78];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436e7590_0) == 84, "");

struct s_1436e7590_0;

void sub_1436e7590(struct s_1436e7590_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
