#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14314dec0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314dec0_0) == 40, "");

struct s_14314dec0_0;

void sub_14314dec0(struct s_14314dec0_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
