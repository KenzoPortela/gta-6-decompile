#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447b5fd0_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b5fd0_16) == 22, "");

struct s_1447b5fd0_16;

struct s_1447b5fd0_16 *sub_1447b5fd0(void);

#ifdef __cplusplus
}
#endif
