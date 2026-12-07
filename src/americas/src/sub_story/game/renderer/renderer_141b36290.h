#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b36290_33 s_1400016d0_33
#define s_141b36290_32 s_141375cb0_32
#define s_141b36290_35 s_14025d7f0_35

struct s_141b36290_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b36290_34) == 64, "");
struct s_141b36290_36 {
    uint8_t _pad_0x0[2252];
    uint32_t f0x8cc_32;
    uint8_t _pad_0x8d0[72];
    uint32_t f0x918_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b36290_36) == 2332, "");
#define s_141b36290_0 class_1463851e0

#define s_141b36290_0 class_1463851e0
struct class_1463851e0;

extern uint32_t g_14a01e540;
extern uint64_t g_14a01e548;

void *sub_141b36290(struct s_141b36290_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
