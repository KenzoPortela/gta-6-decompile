#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14428a120_16 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a120_16) == 66, "");

struct s_14428a120_16;

struct s_14428a120_16 *sub_14428a120(void);

#ifdef __cplusplus
}
#endif
