#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3d1f0_0 s_1406ca770_0
#define s_141a3d1f0_33 s_140564150_39

struct s_141a3d1f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3d1f0_32) == 92, "");

struct s_1406ca770_0;

int8_t sub_141a3d1f0(struct s_141a3d1f0_0 *a1);

#ifdef __cplusplus
}
#endif
