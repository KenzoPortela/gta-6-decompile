#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140350260_32 s_140001440_32
#define s_140350260_34 s_1400699b0_34

struct s_140350260_33 {
    uint8_t _pad_0x0[3252];
    uint32_t f0xcb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350260_33) == 3256, "");

extern uint8_t g_1499a8170[];
extern uint8_t g_1499a8370[];
extern uint32_t g_1499a91f0;

void sub_140350240(void);
void sub_140350260(uint8_t a1);

#ifdef __cplusplus
}
#endif
