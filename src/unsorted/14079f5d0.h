#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14079f5d0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f5d0_32) == 1096, "");
struct s_14079f5d0_33 {
    uint8_t _pad_0x0[1832];
    uint64_t f0x728_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f5d0_33) == 1840, "");

int32_t sub_14079f5d0(void *a1);

#ifdef __cplusplus
}
#endif
