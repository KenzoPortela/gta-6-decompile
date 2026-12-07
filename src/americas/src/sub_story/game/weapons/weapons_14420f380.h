#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14420f380_32 s_143212910_33

struct s_14420f380_0 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[2373];
    uint8_t f0xb85_8;
    uint8_t _pad_0xb86[5];
    uint8_t f0xb8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420f380_0) == 2956, "");

struct s_14420f380_0;

void sub_14420f380(struct s_14420f380_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
