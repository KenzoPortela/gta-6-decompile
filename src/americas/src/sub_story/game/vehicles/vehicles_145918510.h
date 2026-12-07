#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145918510_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[47];
    uint8_t f0x67_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145918510_0) == 104, "");

struct s_145918510_0;

uint64_t sub_145918510(struct s_145918510_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
