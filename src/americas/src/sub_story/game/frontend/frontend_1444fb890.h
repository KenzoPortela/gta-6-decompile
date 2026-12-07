#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444fb890_33 s_140014c20_0

struct s_1444fb890_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444fb890_32) == 24, "");

extern uint8_t g_149e24bc1;
extern uint8_t g_149e24bc2;
extern uint8_t g_149e24bc3;

void sub_1444fb890(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
