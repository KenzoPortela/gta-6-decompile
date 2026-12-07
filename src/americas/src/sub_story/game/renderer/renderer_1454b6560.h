#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454b6560_33 s_140001440_34

struct s_1454b6560_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b6560_32) == 117, "");

extern uint32_t g_149162bfc;
extern uint32_t g_149162c00;

void sub_1454b6560(void);

#ifdef __cplusplus
}
#endif
