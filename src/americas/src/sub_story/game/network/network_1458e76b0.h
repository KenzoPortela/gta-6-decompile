#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458e76b0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[23];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e76b0_0) == 64, "");

struct s_1458e76b0_0;

int8_t sub_1458e76b0(struct s_1458e76b0_0 *a1);

#ifdef __cplusplus
}
#endif
