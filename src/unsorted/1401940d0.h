#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401940d0_32 s_140001550_32
#define s_1401940d0_33 s_1401940d0_16

struct s_1401940d0_16 {
    uint8_t _pad_0x0[2080];
    uint32_t f0x820_32;
    uint8_t _pad_0x824[4];
    uint64_t f0x828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401940d0_16) == 2096, "");

extern uint32_t g_1478f6968;
extern uint64_t g_1478f6970;

void sub_1401940d0(void);

#ifdef __cplusplus
}
#endif
