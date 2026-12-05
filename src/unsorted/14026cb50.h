#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026cb50_32 s_14000b5b0_33

struct s_14026cb50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026cb50_0) == 23, "");

struct s_14026cb50_0;

extern uint8_t g_149df77e0[];
extern uint32_t g_149df77e4;
extern uint8_t g_149df77f0[];
extern uint8_t g_149df77f8[];
extern uint8_t g_149df7800[];
extern uint8_t g_149df7828;

int32_t sub_14026cb50(struct s_14026cb50_0 *a1);

#ifdef __cplusplus
}
#endif
