#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc8440_0 s_141987520_0
#define s_141dc8440_32 s_140218410_32
#define s_141dc8440_34 s_141cb7700_42

struct s_141dc8440_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc8440_33) == 152, "");

struct class_1462e6510;
struct s_141987520_0;

extern uint32_t g_149e39000;

void sub_141dc8440(struct s_141dc8440_0 *a1, struct class_1462e6510 *a2);
int8_t sub_141dc8640(uint32_t a1);

#ifdef __cplusplus
}
#endif
