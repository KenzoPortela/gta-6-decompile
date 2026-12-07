#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b9ec40_32 s_140057970_32

struct s_141b9ec40_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9ec40_1) == 28, "");

struct s_141b9ec40_1;

extern uint64_t g_14a9e9018;
extern uint8_t g_14a9e9020[];

void sub_141b9ec40(void *a1, struct s_141b9ec40_1 *a2);

#ifdef __cplusplus
}
#endif
