#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404bf820_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bf820_0) == 32, "");

struct s_1404bf820_0;

void sub_1404bf820(struct s_1404bf820_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
