#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401efa40_0 s_14013edf0_0
#define s_1401efa40_1 s_140005030_32
#define s_1401efa40_33 s_140032130_34

struct s_1401efa40_32 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401efa40_32) == 800, "");

struct s_14013edf0_0;
struct s_140005030_32;

extern uint64_t g_1491884f8;

int8_t sub_1401efa40(struct s_1401efa40_0 *a1, struct s_1401efa40_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
