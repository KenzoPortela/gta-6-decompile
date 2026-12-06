#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a9dff0_32 s_1401bd830_32

struct s_140a9dff0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[5];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[6];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9dff0_0) == 184, "");

struct s_140a9dff0_0;

extern uint8_t g_149de8790[];
extern uint32_t g_149de8794;
extern uint8_t g_149de87a0[];

uint64_t sub_140a9dfe0(uint64_t a1, struct s_140a9dff0_0 *a2);
uint64_t sub_140a9dff0(struct s_140a9dff0_0 *a1);

#ifdef __cplusplus
}
#endif
