#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14017dc30_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017dc30_0) == 100, "");

struct s_14017dc30_0;

struct s_14017dc30_0 *sub_14017dc30(struct s_14017dc30_0 *a1);

#ifdef __cplusplus
}
#endif
