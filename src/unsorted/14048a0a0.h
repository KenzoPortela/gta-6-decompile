#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14048a0c0_32 {
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048a0c0_32) == 408, "");

extern v128_t g_14a958410;
extern uint32_t g_14a958420;
extern uint32_t g_14a958424;

int8_t sub_14048a0a0(void);
void sub_14048a0b0(void);
void sub_14048a0c0(void);
uint128_t sub_14048a100(void *a1, uint32_t a2, uint128_t a3);
uint128_t sub_14048a120(void *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
