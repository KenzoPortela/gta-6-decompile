#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c569a0_0 s_14113d9b0_0
#define s_141c569a0_33 s_140002320_36

struct s_141c569a0_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c569a0_32) == 97, "");

struct s_14113d9b0_0;

extern uint32_t g_149e44c54;

void sub_141c569a0(struct s_141c569a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
