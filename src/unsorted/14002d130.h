#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14002d130_32 s_140003ab0_36
#define s_14002d130_33 s_140025f40_2

struct s_14002d130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002d130_0) == 40, "");
struct s_14002d130_34 {
    uint8_t _pad_0x0[342];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002d130_34) == 343, "");

struct s_14002d130_0;

extern uint32_t g_14999ec04;

int8_t sub_14002d130(struct s_14002d130_0 *a1);
int8_t sub_14002d280(uint64_t a1);

#ifdef __cplusplus
}
#endif
