#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b3e60_32 s_140002320_36

struct s_1422b3e60_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[14];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b3e60_0) == 162, "");

struct s_1422b3e60_0;

void sub_1422b3e60(struct s_1422b3e60_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
