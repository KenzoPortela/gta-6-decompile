#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140004920_0 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[8];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
    uint8_t _pad_0x1ea[6];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[20];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004920_0) == 540, "");

struct s_140004920_0;

int32_t sub_140004920(struct s_140004920_0 *a1);

#ifdef __cplusplus
}
#endif
