#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141037c20_32 s_1400016d0_33
#define s_141037f80_0 s_1400016d0_33
#define s_141037c20_0 s_140280e60_34
#define s_141037c20_33 s_1403e5eb0_0
#define s_141037c20_34 s_14047f840_33
#define s_141037f80_32 s_140082520_32
#define s_141037f80_33 s_140001440_34

struct s_141037f80_34 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[2];
    uint16_t f0xe86_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037f80_34) == 3720, "");

struct s_140280e60_34;
struct s_1400016d0_33;

extern uint32_t g_14a94fbcc;

void sub_141037c20(struct s_141037c20_0 *a1);
int8_t sub_141037f80(struct s_141037f80_0 *a1);

#ifdef __cplusplus
}
#endif
