#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140518a00_0 s_1400016d0_33
#define s_140518a00_32 s_140051d40_34
#define s_140518a00_33 s_140001440_33
#define s_140518a00_34 s_140001440_34
#define s_140518a00_36 s_140081a30_32
#define s_140518a00_38 s_140081150_36
#define s_140518a00_39 s_1400019e0_34

struct s_140518a00_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140518a00_35) == 2208, "");
struct s_140518a00_37 {
    uint8_t _pad_0x0[44224];
    union { uint32_t f0xacc0_32; float f0xacc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140518a00_37) == 44228, "");

struct s_1400016d0_33;

extern uint32_t g_147c320cc;
extern uint32_t g_14a94af18;
extern uint32_t g_14a94b1f4;

void sub_140518a00(struct s_140518a00_0 *a1);

#ifdef __cplusplus
}
#endif
