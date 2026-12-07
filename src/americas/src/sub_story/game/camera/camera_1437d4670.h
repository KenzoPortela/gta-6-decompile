#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437d4670_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d4670_0) == 120, "");
#define s_1437d4670_32 class_146628a10
#define s_1437d4670_33 class_146628a10

struct s_1437d4670_0;

void sub_1437d4670(struct s_1437d4670_0 *a1);

#ifdef __cplusplus
}
#endif
