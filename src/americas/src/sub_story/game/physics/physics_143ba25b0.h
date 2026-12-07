#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ba25b0_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[5];
    uint16_t f0xe9_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba25b0_0) == 235, "");

struct s_143ba25b0_0;

void sub_143ba25b0(struct s_143ba25b0_0 *a1);

#ifdef __cplusplus
}
#endif
