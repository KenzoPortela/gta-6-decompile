#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145271170_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[132];
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[3];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145271170_32) == 168, "");

extern uint8_t g_149ab81a8[];

void sub_145271170(void);

#ifdef __cplusplus
}
#endif
