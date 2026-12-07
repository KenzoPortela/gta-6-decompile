#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143cde960_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[1062];
    uint8_t f0x4a2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cde960_32) == 1187, "");

void sub_143cde960(uint32_t a1, float a2);

#ifdef __cplusplus
}
#endif
