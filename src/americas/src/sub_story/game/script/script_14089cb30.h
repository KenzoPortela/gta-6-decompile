#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14089cb30_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cb30_0) == 48, "");

struct s_14089cb30_0;

int32_t sub_14089cb30(struct s_14089cb30_0 *a1);

#ifdef __cplusplus
}
#endif
