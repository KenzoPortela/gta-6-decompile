#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f31970_0 s_1401f45a0_32
#define s_140f318e0_1 s_1400aee10_36
#define s_140f319d0_32 s_140f318e0_1
#define s_140f31970_32 s_140739230_32

struct s_140f31930_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[24];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[48];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31930_1) == 172, "");
#define s_140f319d0_0 class_1466c8510

struct class_1465adf70;
struct class_1466c8510;
struct s_1400aee10_36;
struct s_140f31930_1;
struct s_1401f45a0_32;

extern const uint8_t g_146183808[];
extern const uint8_t g_1466c8510[];

void *sub_140f31970(struct s_140f31970_0 *a1, uint32_t a2);
void sub_140f319d0(struct class_1466c8510 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
