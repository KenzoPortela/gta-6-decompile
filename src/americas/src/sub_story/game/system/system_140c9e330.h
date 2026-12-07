#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c9e350_0 s_140a1c290_34
#define s_140c9e350_33 s_140a1c290_36
#define s_140c9e5e0_32 s_140001550_32
#define s_140c9e5e0_33 s_140007210_32
#define s_140c9e5e0_34 s_1400313f0_36

struct s_140c9e350_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c9e350_32) == 68, "");

struct s_140a1c290_34;

extern uint32_t g_1475d5aec;
extern uint64_t g_14760aee0;
extern uint32_t g_14760aef4;
extern uint32_t g_14760aef8;
extern uint32_t g_14760aefc;
extern uint32_t g_14a943a08;

uint64_t sub_140c9e330(struct s_140c9e350_0 *a1);
void sub_140c9e350(struct s_140c9e350_0 *a1);
uint64_t sub_140c9e5e0(void);

#ifdef __cplusplus
}
#endif
