#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408a5970_32 s_140057970_32

struct s_1408a5930_32 {
    uint8_t _pad_0x0[1892];
    uint32_t f0x764_32;
    uint8_t _pad_0x768[2012];
    uint32_t f0xf44_32;
    uint64_t f0xf48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5930_32) == 3920, "");

extern uint64_t g_149e2d7c0;
extern uint16_t g_149e2d7c8;

uint64_t sub_1408a5920(uint32_t a1);
int32_t sub_1408a5930(void);
uint64_t sub_1408a5970(uint32_t a1);

#ifdef __cplusplus
}
#endif
