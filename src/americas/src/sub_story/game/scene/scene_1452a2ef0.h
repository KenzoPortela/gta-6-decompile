#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452a2ef0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[32];
    uint64_t f0x34_64;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a2ef0_0) == 62, "");

struct s_1452a2ef0_0;

struct s_1452a2ef0_0 *sub_1452a2ef0(struct s_1452a2ef0_0 *a1);

#ifdef __cplusplus
}
#endif
