#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c5d9b0_32 s_140001550_32
#define s_140c5d9b0_33 s_140003a10_33
#define s_140c5d9b0_34 s_1400313f0_36
#define s_140c5d9b0_35 s_140003a10_33
#define s_140c5da40_32 s_140001550_32
#define s_140c5da40_34 s_140003a10_33
#define s_140c5da40_35 s_1400095e0_35
#define s_140c5da40_36 s_140003a10_33

struct s_140c5da40_33 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5da40_33) == 4784, "");

extern uint16_t g_148562634;
extern uint64_t g_148562640;
extern uint16_t g_14856265c;
extern uint64_t g_148562668;

int8_t sub_140c5d9b0(void);
void sub_140c5da40(void);

#ifdef __cplusplus
}
#endif
