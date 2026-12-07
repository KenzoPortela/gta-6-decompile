#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415a7dc0_32 {
    uint8_t _pad_0x0[1567];
    uint8_t f0x61f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a7dc0_32) == 1568, "");
struct s_1415a7e00_32 {
    uint8_t _pad_0x0[68968];
    union { uint32_t f0x10d68_32; float f0x10d68_f32; };
    uint8_t _pad_0x10d6c[4];
    union { uint32_t f0x10d70_32; float f0x10d70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a7e00_32) == 68980, "");

extern uint32_t g_14a4a0184;

void sub_1415a7dc0(uint32_t a1);
uint64_t sub_1415a7e00(uint32_t a1, uint8_t a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
