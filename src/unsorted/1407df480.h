#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407df480_33 s_14001b020_1

struct s_1407df480_32 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df480_32) == 416, "");

int8_t sub_1407df480(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
