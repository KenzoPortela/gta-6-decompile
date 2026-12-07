#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f8e280_0 s_140082520_32
#define s_141f8e280_2 s_14002eb40_36

struct s_141f8e280_1 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[12];
    uint64_t f0x154_64;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[36];
    uint64_t f0x184_64;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[16];
    uint32_t f0x1a8_32;
    uint64_t f0x1ac_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8e280_1) == 436, "");

struct s_140082520_32;
struct s_141f8e280_1;
struct s_14002eb40_36;

extern uint8_t g_149188df8[];
extern uint8_t g_149188dfc[];

void sub_141f8e280(struct s_141f8e280_0 *a1, struct s_141f8e280_1 *a2, struct s_141f8e280_2 *a3, float a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
