#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406080d0_32 s_1401506a0_32

struct s_140608040_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[84];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[36];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608040_1) == 133, "");

struct s_140608040_1;

extern uint32_t g_1492653a4;
extern uint64_t g_1492653a8;
extern uint32_t g_14928dc54;
extern uint64_t g_14928dc58;
extern uint32_t g_149f13f6c;
extern uint64_t g_149f13f70;

uint64_t sub_140608040(uint64_t a1, struct s_140608040_1 *a2);
void sub_1406080d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
