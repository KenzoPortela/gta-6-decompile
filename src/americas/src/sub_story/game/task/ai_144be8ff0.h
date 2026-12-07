#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be8ff0_33 s_1405c7150_32

struct s_144be8ff0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be8ff0_32) == 88, "");

int32_t sub_144be8ff0(void *a1);

#ifdef __cplusplus
}
#endif
