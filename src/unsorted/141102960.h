#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141102960_33 s_14006a130_0

struct s_141102960_32 {
    uint8_t _pad_0x0[3024];
    uint64_t f0xbd0_64;
    uint8_t _pad_0xbd8[13];
    uint8_t f0xbe5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141102960_32) == 3046, "");

int8_t sub_141102960(uint32_t a1);

#ifdef __cplusplus
}
#endif
