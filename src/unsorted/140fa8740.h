#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa8740_32 s_1401004e0_33

struct s_140fa8740_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8740_0) == 48, "");
struct s_140fa8740_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8740_33) == 144, "");

struct s_140fa8740_0;

extern uint64_t g_148fdce30;

void sub_140fa8740(struct s_140fa8740_0 *a1);

#ifdef __cplusplus
}
#endif
