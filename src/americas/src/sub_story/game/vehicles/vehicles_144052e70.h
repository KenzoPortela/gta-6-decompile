#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144052e70_16 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144052e70_16) == 148, "");

struct s_144052e70_16;

struct s_144052e70_16 *sub_144052e70(void);

#ifdef __cplusplus
}
#endif
