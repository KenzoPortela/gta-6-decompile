#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14471a4c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471a4c0_0) == 212, "");

struct s_14471a4c0_0;

int32_t sub_14471a4c0(struct s_14471a4c0_0 *a1);

#ifdef __cplusplus
}
#endif
