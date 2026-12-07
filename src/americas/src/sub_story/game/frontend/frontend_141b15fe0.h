#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b15fe0_16 s_1400f25f0_32
#define s_141b15fe0_33 s_1400f25f0_32

struct s_141b15fe0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b15fe0_32) == 24, "");

extern uint32_t g_147457cf0;
extern uint8_t g_147457cf7[];

void sub_141b15fe0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
