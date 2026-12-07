#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140be4000_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be4000_0) == 224, "");

struct s_140be4000_0;

int16_t sub_140be4000(struct s_140be4000_0 *a1);

#ifdef __cplusplus
}
#endif
