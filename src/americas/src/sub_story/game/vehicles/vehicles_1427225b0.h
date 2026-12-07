#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427225b0_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427225b0_1) == 84, "");

struct s_1427225b0_1;

uint64_t sub_1427225b0(uint64_t a1, struct s_1427225b0_1 *a2);

#ifdef __cplusplus
}
#endif
