#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143153be0_32 s_14023f840_40

struct s_143153be0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[177];
    uint8_t f0x101_8;
    uint8_t _pad_0x102[2];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143153be0_0) == 264, "");

struct s_143153be0_0;

int8_t sub_143153be0(struct s_143153be0_0 *a1);

#ifdef __cplusplus
}
#endif
