#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a829e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a829e0_32) == 25, "");

extern uint8_t g_1498f6f80;
extern uint32_t g_1498f70a0;

void sub_140a829e0(void);

#ifdef __cplusplus
}
#endif
