#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400ff260_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ff260_0) == 58, "");

struct s_1400ff260_0;

void *sub_1400ff260(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
