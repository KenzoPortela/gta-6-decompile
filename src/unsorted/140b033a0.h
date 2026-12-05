#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b033b0_32 s_140314510_1

struct s_140b033b0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[10];
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[56];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b033b0_33) == 112, "");

extern uint64_t g_149e250d8;
extern uint8_t g_149e2549c[];
extern uint32_t g_149e254a0;

int8_t sub_140b033a0(void);
void sub_140b033b0(void);

#ifdef __cplusplus
}
#endif
