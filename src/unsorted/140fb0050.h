#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fb0050_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[38];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[120];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0050_0) == 250, "");

struct s_140fb0050_0;

int32_t sub_140fb0050(struct s_140fb0050_0 *a1);

#ifdef __cplusplus
}
#endif
