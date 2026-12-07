#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145efa3e0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efa3e0_0) == 60, "");

struct s_145efa3e0_0;

int32_t sub_145efa3e0(struct s_145efa3e0_0 *a1);

#ifdef __cplusplus
}
#endif
