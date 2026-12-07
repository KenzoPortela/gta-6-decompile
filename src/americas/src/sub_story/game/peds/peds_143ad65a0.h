#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ad65a0_33 s_14012c050_35

struct s_143ad65a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ad65a0_0) == 256, "");
struct s_143ad65a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ad65a0_32) == 40, "");

struct s_143ad65a0_0;

int32_t sub_143ad65a0(struct s_143ad65a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
