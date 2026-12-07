#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d67c40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d67c40_32) == 24, "");
struct s_141d67d10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d67d10_32) == 24, "");

extern uint32_t g_1480128f0;
extern uint8_t g_1480128f7;

void *sub_141d67c40(void *a1);
void sub_141d67d10(uint32_t a1);

#ifdef __cplusplus
}
#endif
