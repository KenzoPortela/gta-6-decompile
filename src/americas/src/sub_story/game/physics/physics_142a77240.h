#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a77240_33 s_1401457e0_35

struct s_142a77240_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a77240_32) == 24, "");

int8_t sub_142a77240(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
