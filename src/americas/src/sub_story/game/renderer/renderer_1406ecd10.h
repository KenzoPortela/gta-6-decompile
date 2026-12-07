#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406ecd10_32 s_1400016d0_33
#define s_1406ece50_0 s_1406ecd10_0

struct s_1406ecd10_0 {
    uint8_t _pad_0x0[3028];
    union { uint32_t f0xbd4_32; float f0xbd4_f32; };
    union { uint32_t f0xbd8_32; float f0xbd8_f32; };
    uint8_t _pad_0xbdc[1412];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[24];
    uint64_t f0x1180_64;
    uint8_t _pad_0x1188[8];
    uint64_t f0x1190_64;
    uint8_t _pad_0x1198[22];
    uint16_t f0x11ae_16;
    uint8_t _pad_0x11b0[300];
    uint32_t f0x12dc_32;
    uint32_t f0x12e0_32;
    uint8_t _pad_0x12e4[4];
    uint64_t f0x12e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ecd10_0) == 4848, "");

struct s_1406ecd10_0;
struct s_1406ecd10_0;

void sub_1406ecd10(struct s_1406ecd10_0 *a1);
uint64_t sub_1406ece50(struct s_1406ece50_0 *a1);

#ifdef __cplusplus
}
#endif
