#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424e2910_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e2910_32) == 1096, "");
struct s_1424e2910_33 {
    uint8_t _pad_0x0[2008];
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e2910_33) == 2016, "");

int32_t sub_1424e2910(void *a1);

#ifdef __cplusplus
}
#endif
