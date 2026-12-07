#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e2d90_32 s_1400095e0_35

struct s_1429e2d90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[105];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e2d90_0) == 154, "");

struct s_1429e2d90_0;

void sub_1429e2d90(struct s_1429e2d90_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
