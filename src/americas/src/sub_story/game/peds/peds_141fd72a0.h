#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd72a0_0 s_1400cb5a0_35
#define s_141fd72a0_32 s_140001000_32

struct s_141fd72a0_33 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[669];
    uint16_t f0x369_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd72a0_33) == 875, "");
struct s_141fd72a0_34 {
    uint8_t _pad_0x0[52356];
    uint32_t f0xcc84_32;
    uint8_t _pad_0xcc88[4];
    uint8_t f0xcc8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd72a0_34) == 52365, "");

struct s_1400cb5a0_35;

void sub_141fd72a0(struct s_141fd72a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
