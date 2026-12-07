#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144940040_0 {
    uint16_t f0x0_16;
    uint64_t f0x2_64;
    uint16_t f0xa_16;
    uint64_t f0xc_64;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144940040_0) == 29, "");

struct s_144940040_0;

struct s_144940040_0 *sub_144940040(struct s_144940040_0 *a1);

#ifdef __cplusplus
}
#endif
