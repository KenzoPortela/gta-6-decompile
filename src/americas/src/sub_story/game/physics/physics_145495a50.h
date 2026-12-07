#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145495a50_32 s_14000b5b0_33

struct s_145495a50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1392];
    uint16_t f0x580_16;
    uint8_t _pad_0x582[2];
    uint32_t f0x584_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145495a50_0) == 1416, "");

struct s_145495a50_0;

void sub_145495a50(struct s_145495a50_0 *a1);

#ifdef __cplusplus
}
#endif
