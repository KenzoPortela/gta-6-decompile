#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9bbd0_0 s_140117d30_32
#define s_142d9bbd0_33 s_14004cb50_0
#define s_142d9bbd0_34 s_140001000_32

struct s_142d9bbd0_32 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9bbd0_32) == 92, "");

struct s_140117d30_32;

int32_t sub_142d9bbd0(struct s_142d9bbd0_0 *a1);

#ifdef __cplusplus
}
#endif
