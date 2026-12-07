#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432c2e70_32 s_142473050_0

struct s_1432c2e70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c2e70_0) == 24, "");

struct s_1432c2e70_0;

uint64_t sub_1432c2e70(struct s_1432c2e70_0 *a1);

#ifdef __cplusplus
}
#endif
