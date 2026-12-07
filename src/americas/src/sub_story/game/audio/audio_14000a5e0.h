#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14000a5e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000a5e0_0) == 16, "");
struct s_14000a5e0_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000a5e0_32) == 251, "");

struct s_14000a5e0_0;

int32_t sub_14000a5e0(struct s_14000a5e0_0 *a1);

#ifdef __cplusplus
}
#endif
