#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d5e50_0 s_1402af170_0
#define s_1403d5e50_32 s_14003aff0_32

struct s_1403d5e50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[36];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[148];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[47];
    uint16_t f0x180_16;
    uint8_t _pad_0x182[14];
    uint16_t f0x190_16;
    uint8_t _pad_0x192[14];
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[78];
    uint16_t f0x1f0_16;
    uint8_t _pad_0x1f2[6];
    uint64_t f0x1f8_64;
    uint16_t f0x200_16;
    uint8_t _pad_0x202[6];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[7];
    uint64_t f0x210_64;
    uint16_t f0x218_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5e50_1) == 538, "");

struct s_1402af170_0;
struct s_1403d5e50_1;

extern uint8_t g_148fe0de8[];
extern uint64_t g_148fe0df0;
extern uint32_t g_14999e8a4;

int32_t sub_1403d5e50(struct s_1403d5e50_0 *a1, struct s_1403d5e50_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
