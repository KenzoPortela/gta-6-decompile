#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cb2540_33 s_1400d0d50_35

struct s_141cb2540_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb2540_32) == 2352, "");

void sub_141cb2540(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
