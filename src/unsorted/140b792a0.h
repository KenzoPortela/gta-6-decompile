#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b792b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[372];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[28];
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b792b0_32) == 444, "");
struct s_140b792b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[14];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b792b0_33) == 74, "");
struct s_140b792b0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[84];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[20];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b792b0_34) == 144, "");

extern uint8_t g_149833b30[];
extern uint32_t g_149833b6c;
extern uint64_t g_149833b70;

int8_t sub_140b792a0(void);
void sub_140b792b0(void);

#ifdef __cplusplus
}
#endif
