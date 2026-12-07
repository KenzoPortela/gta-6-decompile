#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14221bad0_0 s_142083f10_35

struct s_14014c640_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014c640_1) == 32, "");

struct s_14014c640_1;
struct s_142083f10_35;

extern uint64_t g_1475ddb98;
extern uint8_t g_1498d26d0;
extern uint64_t g_1498d26d8;
extern uint64_t g_149c3e060;

int32_t sub_14014c640(struct s_14221bad0_0 *a1, struct s_14014c640_1 *a2);

#ifdef __cplusplus
}
#endif
