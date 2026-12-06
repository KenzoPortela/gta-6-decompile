#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a2c2f0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2c2f0_0) == 64, "");

struct s_140a2c2f0_0;

uint64_t sub_140a2c2f0(struct s_140a2c2f0_0 *a1);

#ifdef __cplusplus
}
#endif
