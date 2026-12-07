#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140deaae0_32 s_1400016d0_33
#define s_140deaae0_37 s_1400b2bd0_32
#define s_140deaae0_36 s_1400b3550_1
#define s_140deaae0_34 s_1403f9cf0_33
#define s_140deaae0_38 s_140001440_32

struct s_140deaae0_33 {
    uint8_t _pad_0x0[5589];
    uint8_t f0x15d5_8;
    uint8_t _pad_0x15d6[46];
    union { uint32_t f0x1604_32; float f0x1604_f32; };
    union { uint32_t f0x1608_32; float f0x1608_f32; };
    union { uint32_t f0x160c_32; float f0x160c_f32; };
    uint32_t f0x1610_32;
    uint32_t f0x1614_32;
    uint8_t _pad_0x1618[456];
    union { uint32_t f0x17e0_32; float f0x17e0_f32; };
    union { uint32_t f0x17e4_32; float f0x17e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deaae0_33) == 6120, "");
#define s_140deaae0_0 class_1463ca1c0
#define s_140deaae0_35 class_1464029b0

struct class_14665a4f0;

extern uint32_t g_14a9508e0;
extern uint32_t g_14a9508e4;
extern uint32_t g_14a9508e8;
extern uint32_t g_14a9509d4;

void sub_140deaae0(struct class_14665a4f0 *a1);
uint128_t sub_140deb040(uint128_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
