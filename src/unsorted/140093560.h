#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140093560_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140093560_0) == 33, "");

struct s_140093560_0;

int8_t sub_140093560(struct s_140093560_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
