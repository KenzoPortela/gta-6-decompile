#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad7ee0_32 s_140003730_35

struct s_141ad7ee0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[164];
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad7ee0_0) == 182, "");

struct s_141ad7ee0_0;

int32_t sub_141ad7ee0(struct s_141ad7ee0_0 *a1);

#ifdef __cplusplus
}
#endif
