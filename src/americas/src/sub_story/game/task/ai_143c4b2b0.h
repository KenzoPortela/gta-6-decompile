#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c4b2b0_32 s_140240890_32

struct s_143c4b2b0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4b2b0_1) == 92, "");

#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_143c4b2b0_1;

extern uint64_t g_146de9850;
extern uint64_t g_146de98d0;
extern uint64_t g_146de9988;

int8_t sub_143c4b2b0(void *a1, struct s_143c4b2b0_1 *a2, struct s_140240750_0 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
