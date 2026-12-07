#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fbdd00_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[44];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbdd00_0) == 77, "");

struct s_141fbdd00_0;

uint64_t sub_141fbdd00(struct s_141fbdd00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
