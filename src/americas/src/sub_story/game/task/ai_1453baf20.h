#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453baf20_33 s_140001440_34

struct s_1453baf20_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[22];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[88];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453baf20_0) == 288, "");
struct s_1453baf20_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[6];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453baf20_32) == 124, "");

struct s_1453baf20_0;

int8_t sub_1453baf20(struct s_1453baf20_0 *a1, void *a2);
int8_t sub_1453bb390(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
