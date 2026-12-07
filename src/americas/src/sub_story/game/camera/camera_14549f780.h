#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14549f780_35 s_14002cd70_0
#define s_14549f780_36 s_14002eb40_47
#define s_14549f780_38 s_1402357a0_36
#define s_14549f780_0 s_140040480_32
#define s_14549f780_32 s_140001550_32
#define s_14549f780_34 s_1400095a0_32
#define s_14549f780_37 s_140003a10_33
#define s_14549f780_39 s_140003a10_33
#define s_14549f780_40 s_1400095e0_35
#define s_14549f780_41 s_140003a10_33

struct s_14549f780_33 {
    uint8_t _pad_0x0[5026];
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[154];
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549f780_33) == 5185, "");

struct s_140040480_32;

extern uint32_t g_149dd7ad8;

void sub_14549f780(struct s_14549f780_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
