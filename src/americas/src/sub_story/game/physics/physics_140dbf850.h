#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dbf850_32 s_1402e61b0_35

struct s_140dbf850_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbf850_33) == 17, "");

extern uint8_t g_14929a210[];
extern uint8_t g_14929a390[];
extern uint8_t g_14929a3ae[];
extern uint8_t g_14929a3ec[];
extern uint32_t g_14929a468;
extern uint32_t g_14929a470;
extern v128_t g_14929a480;
extern v128_t g_14929a490;
extern uint32_t g_14929a498;
extern uint8_t g_14929a4a0;

void sub_140dbf850(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
