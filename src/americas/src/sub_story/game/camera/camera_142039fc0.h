#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142039fc0_0 s_1400016d0_33
#define s_142039fc0_2 s_140e7f1a0_2

struct s_142039fc0_32 {
    uint8_t _pad_0x0[3848];
    union { uint32_t f0xf08_32; float f0xf08_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142039fc0_32) == 3852, "");
struct s_142039fc0_33 {
    uint8_t _pad_0x0[3852];
    uint32_t f0xf0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142039fc0_33) == 3856, "");

struct s_1400016d0_33;
struct s_140e7f1a0_2;

extern uint32_t g_14a9510dc;
extern uint32_t g_14a9510fc;

void *sub_142039fc0(struct s_142039fc0_0 *a1, void *a2, struct s_142039fc0_2 *a3);

#ifdef __cplusplus
}
#endif
