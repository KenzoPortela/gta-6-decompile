#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141993520_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993520_0) == 132, "");

struct s_141993520_0;

struct s_141993520_0 *sub_141993520(struct s_141993520_0 *a1);

#ifdef __cplusplus
}
#endif
