#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403e3370_2 s_1403e32e0_2
#define s_1403e3370_1 s_140001440_32

struct s_1403e33b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[113];
    uint8_t f0xb1_8;
    uint8_t f0xb2_8;
    uint8_t _pad_0xb3[5];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[24];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[3];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[8];
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[52];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[10];
    uint8_t f0x146_8;
    uint8_t f0x147_8;
    uint8_t _pad_0x148[20];
    uint8_t f0x15c_8;
    uint8_t _pad_0x15d[35];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[3735];
    uint64_t f0x1018_64;
    uint8_t _pad_0x1020[560];
    uint32_t f0x1250_32;
    uint8_t _pad_0x1254[80];
    uint32_t f0x12a4_32;
    uint8_t _pad_0x12a8[4];
    uint32_t f0x12ac_32;
    uint32_t f0x12b0_32;
    uint32_t f0x12b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e33b0_0) == 4792, "");
#define s_1403e3370_0 class_146209ce0

struct class_14626b050;
#define s_1403e3370_0 class_146209ce0
struct class_146209ce0;
struct s_140001440_32;
struct s_1403e32e0_2;
struct s_1403e33b0_0;

int8_t sub_1403e3370(struct s_1403e3370_0 *a1, struct s_1403e3370_1 *a2, struct s_1403e3370_2 *a3);
uint64_t sub_1403e33b0(struct s_1403e33b0_0 *a1);
int8_t sub_1403e33e0(uint32_t a1);
int32_t class_1462196e0__vf3(void);
int32_t sub_1403e3410(int32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
