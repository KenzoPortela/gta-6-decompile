#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14011e0a0_32 s_140001440_34
#define s_14011e0a0_33 s_14003aff0_32

struct s_14011e0a0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011e0a0_0) == 29, "");

struct s_14011e0a0_0;

extern uint32_t g_149e71418;
extern uint64_t g_149e71420;
extern uint8_t g_149e71c50[];
extern uint64_t g_149e71c58;
extern uint64_t g_149e8e208;

void *sub_14011e0a0(struct s_14011e0a0_0 *a1);

#ifdef __cplusplus
}
#endif
