#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe1d90_32 s_14014da20_44

struct s_141fe1d90_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[3992];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe1d90_33) == 4232, "");

int8_t sub_141fe1d90(uint32_t a1);

#ifdef __cplusplus
}
#endif
