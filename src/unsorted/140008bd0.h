#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140008bd0_32 s_140001440_34

struct s_140008bd0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008bd0_0) == 116, "");

struct s_140008bd0_0;

extern uint64_t g_14abbe8c8;

void *sub_140008bd0(struct s_140008bd0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
