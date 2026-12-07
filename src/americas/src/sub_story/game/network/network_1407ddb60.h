#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ddb60_33 s_14001b020_1

struct s_1407ddb60_32 {
    uint8_t _pad_0x0[976];
    uint64_t f0x3d0_64;
    uint64_t f0x3d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ddb60_32) == 992, "");

int8_t sub_1407ddb60(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
