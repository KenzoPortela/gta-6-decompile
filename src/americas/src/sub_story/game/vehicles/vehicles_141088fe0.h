#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141088fe0_1 s_140047d40_32
#define s_141088fe0_32 s_140014c60_34

struct s_141088fe0_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
    uint16_t f0x102_16;
    uint8_t _pad_0x104[4];
    uint16_t f0x108_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088fe0_0) == 266, "");

struct s_141088fe0_0;
struct s_140047d40_32;

extern uint64_t g_146bd1658;
extern uint64_t g_149095b10;

void sub_141088fe0(struct s_141088fe0_0 *a1, struct s_141088fe0_1 *a2);

#ifdef __cplusplus
}
#endif
