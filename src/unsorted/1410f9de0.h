#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f9df0_32 s_1400016d0_33
#define s_1410f9df0_35 s_140105560_49

struct s_1410f9df0_33 {
    uint8_t _pad_0x0[4384];
    union { uint32_t f0x1120_32; float f0x1120_f32; };
    union { uint32_t f0x1124_32; float f0x1124_f32; };
    union { uint32_t f0x1128_32; float f0x1128_f32; };
    union { uint32_t f0x112c_32; float f0x112c_f32; };
    union { uint32_t f0x1130_32; float f0x1130_f32; };
    uint8_t _pad_0x1134[524];
    union { uint32_t f0x1340_32; float f0x1340_f32; };
    union { uint32_t f0x1344_32; float f0x1344_f32; };
    union { uint32_t f0x1348_32; float f0x1348_f32; };
    union { uint32_t f0x134c_32; float f0x134c_f32; };
    union { uint32_t f0x1350_32; float f0x1350_f32; };
    uint8_t _pad_0x1354[524];
    union { uint32_t f0x1560_32; float f0x1560_f32; };
    union { uint32_t f0x1564_32; float f0x1564_f32; };
    union { uint32_t f0x1568_32; float f0x1568_f32; };
    union { uint32_t f0x156c_32; float f0x156c_f32; };
    union { uint32_t f0x1570_32; float f0x1570_f32; };
    uint8_t _pad_0x1574[524];
    union { uint32_t f0x1780_32; float f0x1780_f32; };
    union { uint32_t f0x1784_32; float f0x1784_f32; };
    union { uint32_t f0x1788_32; float f0x1788_f32; };
    union { uint32_t f0x178c_32; float f0x178c_f32; };
    union { uint32_t f0x1790_32; float f0x1790_f32; };
    uint8_t _pad_0x1794[524];
    union { uint32_t f0x19a0_32; float f0x19a0_f32; };
    union { uint32_t f0x19a4_32; float f0x19a4_f32; };
    union { uint32_t f0x19a8_32; float f0x19a8_f32; };
    union { uint32_t f0x19ac_32; float f0x19ac_f32; };
    union { uint32_t f0x19b0_32; float f0x19b0_f32; };
    uint8_t _pad_0x19b4[1940];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f9df0_33) == 8528, "");
struct s_1410f9df0_34 {
    uint8_t _pad_0x0[197900];
    uint32_t f0x3050c_32;
    uint8_t _pad_0x30510[88];
    union { uint32_t f0x30568_32; float f0x30568_f32; };
    uint8_t _pad_0x3056c[21540];
    uint64_t f0x35990_64;
    uint8_t _pad_0x35998[638];
    uint8_t f0x35c16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f9df0_34) == 220183, "");

int8_t sub_1410f9de0(void);
void sub_1410f9df0(void);

#ifdef __cplusplus
}
#endif
