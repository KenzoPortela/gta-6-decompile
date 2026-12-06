#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140df8690_34 s_1400016d0_33
#define s_140df89c0_32 s_1400016d0_33
#define s_140df9450_32 s_1400016d0_33
#define s_140df9920_38 s_1400016d0_33
#define s_140df7e60_32 s_14014c3a0_33
#define s_140df9860_32 s_14014c3a0_33
#define s_140df9920_33 s_14014c3a0_33
#define s_140df9920_34 s_14014c3a0_33
#define s_140df8490_32 s_140df7e60_33
#define s_140df8510_0 s_140df7e60_33
#define s_140df9450_16 s_140df7e60_33
#define s_140df9860_33 s_140df7e60_33
#define s_140df9920_32 s_140df7e60_33
#define s_140df7e60_34 s_140403080_38
#define s_140df8510_34 s_140df8510_33
#define s_140df8510_35 s_140df8510_33
#define s_140df8510_37 s_140001440_32
#define s_140df8510_38 s_140084350_37
#define s_140df8510_39 s_140001440_32
#define s_140df8510_40 s_140084350_37
#define s_140df8690_32 s_140001440_32
#define s_140df89c0_35 s_140082570_33
#define s_140df9160_16 s_140637d20_32
#define s_140df9160_32 s_140637d20_32
#define s_140df9190_32 s_140007210_32
#define s_140df9600_1 s_140014c20_0
#define s_140df96a0_32 s_1403930b0_47
#define s_140970080_1 s_1400016d0_33

struct s_140df7e60_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[131];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[279];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[872];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df7e60_33) == 1364, "");
struct s_140df8510_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[36];
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8510_32) == 94, "");
struct s_140df8510_33 {
    uint8_t _pad_0x0[3068];
    uint16_t f0xbfc_16;
    uint8_t _pad_0xbfe[10];
    uint64_t f0xc08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8510_33) == 3088, "");
struct s_140df8510_36 {
    uint8_t _pad_0x0[3068];
    uint16_t f0xbfc_16;
    uint8_t _pad_0xbfe[10];
    uint64_t f0xc08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8510_36) == 3088, "");
struct s_140df8690_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[5];
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[6];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[19];
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8690_33) == 72, "");
struct s_140df89c0_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df89c0_33) == 73, "");
struct s_140df89c0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1568];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df89c0_34) == 1624, "");
struct s_140df9600_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9600_32) == 24, "");
struct s_140df9600_33 {
    uint8_t _pad_0x0[1256];
    uint64_t f0x4e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9600_33) == 1264, "");
struct s_140df9600_34 {
    uint8_t _pad_0x0[418];
    uint8_t f0x1a2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9600_34) == 419, "");
struct s_140df9920_35 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[16];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9920_35) == 208, "");
struct s_140df9920_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[72];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[28];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9920_36) == 208, "");
struct s_140df9920_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9920_37) == 160, "");
#define s_140df7e60_0 class_1465bdf50
#define s_140df8490_0 class_1465bdf50
#define s_140df8690_0 class_1465bdf50
#define s_140df89c0_0 class_1465bdf50
#define s_140df9450_0 class_1465bdf50
#define s_140df9860_0 class_1465bdf50
#define s_140df9920_0 class_1465bdf50
#define s_140df8500_0 class_1466468f0

struct class_1465bdf50;
struct class_1466468f0;
struct s_1400016d0_33;
struct s_140014c20_0;

void sub_140df7e60(struct class_1465bdf50 *a1);
void sub_140df8490(struct class_1465bdf50 *a1);
int8_t sub_140df8500(struct class_1466468f0 *a1);
void *sub_140df8510(struct class_1466468f0 *a1, void *a2);
int32_t sub_140df8690(struct class_1465bdf50 *a1, uint64_t a2);
void sub_140df89c0(struct class_1465bdf50 *a1);
void sub_140df9160(uint32_t a1);
void sub_140df9190(uint32_t a1, void *a2);
void sub_140df9450(struct class_1465bdf50 *a1, void *a2);
void sub_140df9600(uint32_t a1, struct s_140df9600_1 *a2, void *a3);
void sub_140df96a0(int32_t a1, struct s_140970080_1 *a2, uint8_t a3, void *a4);
void sub_140df9860(struct class_1465bdf50 *a1);
void sub_140df9920(struct class_1465bdf50 *a1);

#ifdef __cplusplus
}
#endif
