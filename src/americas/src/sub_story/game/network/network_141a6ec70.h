#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a6ec70_0 s_1401b13b0_0
#define s_141a6ec70_32 s_1401a2420_33
#define s_141a6ec70_34 s_1404f6530_35

struct s_141a6ec70_33 {
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[205];
    uint8_t f0x1f5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a6ec70_33) == 502, "");

struct s_1401b13b0_0;

int32_t sub_141a6ec70(struct s_141a6ec70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
