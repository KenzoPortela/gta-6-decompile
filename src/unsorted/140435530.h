#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404355a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404355a0_0) == 17, "");

struct s_1404355a0_0;

extern uint64_t g_1478aef20;
extern uint64_t g_14999aba0;
extern uint32_t g_14ab73138;

int8_t sub_140435530(uint64_t a1, uint64_t a2);
__regs_t sub_1404355a0(struct s_1404355a0_0 *a1);

#ifdef __cplusplus
}
#endif
