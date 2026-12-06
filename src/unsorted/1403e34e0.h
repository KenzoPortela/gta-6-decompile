#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403e34e0_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[6];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e34e0_0) == 224, "");

struct s_1403e34e0_0;

uint64_t sub_1403e34e0(struct s_1403e34e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
