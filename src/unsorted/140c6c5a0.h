#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c6c630_33 s_1408065c0_36
#define s_140c6c630_32 s_1400535c0_34
#define s_140c6c630_35 s_14012fcd0_2
#define s_140c6c630_36 s_14012fcd0_2

struct s_140c6c630_34 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[8];
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c630_34) == 444, "");

extern uint64_t g_148012948;
extern uint32_t g_148012950;
extern uint8_t g_1480129e2;
extern uint8_t g_1480129e3;
extern uint8_t g_1498c14f0[];
extern uint32_t g_1498c1590;
extern uint8_t g_1498c15b0[];
extern uint32_t g_1498c15b4;
extern uint8_t g_1498c15b8[];

int8_t sub_140c6c5a0(void);
void sub_140c6c5c0(void);
void sub_140c6c5f0(void);
void sub_140c6c630(uint8_t a1);

#ifdef __cplusplus
}
#endif
