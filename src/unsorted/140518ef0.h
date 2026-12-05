#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140518ef0_0 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140518ef0_0) == 424, "");
struct s_140518ef0_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140518ef0_1) == 12, "");

struct s_140518ef0_0;
struct s_140518ef0_1;

extern uint32_t g_14927f8b4;

void sub_140518ef0(struct s_140518ef0_0 *a1, struct s_140518ef0_1 *a2);

#ifdef __cplusplus
}
#endif
