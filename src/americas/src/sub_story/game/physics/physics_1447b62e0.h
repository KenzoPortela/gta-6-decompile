#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447b62e0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b62e0_16) == 44, "");

struct s_1447b62e0_16;

struct s_1447b62e0_16 *sub_1447b62e0(void);

#ifdef __cplusplus
}
#endif
