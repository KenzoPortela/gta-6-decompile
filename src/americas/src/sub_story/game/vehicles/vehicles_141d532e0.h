#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d532e0_32 s_1400095e0_32
#define s_141d532e0_34 s_1400095e0_32
#define s_141d532e0_35 s_141d532e0_33
#define s_141d532e0_36 s_1400095e0_32

struct s_141d532e0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[7];
    uint8_t f0x8f_8;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d532e0_33) == 152, "");

extern uint8_t g_147455b50[];

void sub_141d532e0(void);

#ifdef __cplusplus
}
#endif
