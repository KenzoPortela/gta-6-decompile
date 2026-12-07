#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d76d50_33 s_141d76d50_16

struct s_141d76d50_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d76d50_16) == 152, "");
struct s_141d76d50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d76d50_32) == 152, "");

extern uint8_t g_1492ab498[];
extern uint32_t g_1492ab4a0;
extern uint32_t g_1492ab4a8;
extern uint8_t g_1492ab4af[];

void sub_141d76d50(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
