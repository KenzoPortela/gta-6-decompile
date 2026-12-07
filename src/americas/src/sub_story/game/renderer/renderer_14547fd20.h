#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14547fd20_1 s_1400016d0_33
#define s_145480dc0_0 s_1400016d0_33
#define s_14547fd20_36 s_140424110_32
#define s_14547fd20_35 s_140785000_39
#define s_14547fd20_34 s_140082570_33
#define s_14547fd20_38 s_140001440_34
#define s_14547fd20_39 s_140001440_34
#define s_14547fd20_40 s_1401f1630_16
#define s_14547fd20_41 s_1401f1630_16
#define s_14547fd20_42 s_1436b4e30_34
#define s_145480dc0_33 s_140ce5070_36

struct s_14547fd20_32 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[806];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[28];
    uint32_t f0x358_32;
    uint8_t _pad_0x35c[229];
    uint8_t f0x441_8;
    uint8_t _pad_0x442[3494];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547fd20_32) == 4592, "");
struct s_14547fd20_33 {
    uint8_t _pad_0x0[272];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[79];
    uint8_t f0x160_8;
    uint8_t f0x161_8;
    uint8_t _pad_0x162[610];
    uint32_t f0x3c4_32;
    uint8_t _pad_0x3c8[208];
    uint32_t f0x498_32;
    uint8_t _pad_0x49c[17];
    uint8_t f0x4ad_8;
    uint8_t _pad_0x4ae[7779];
    uint8_t f0x2311_8;
    uint8_t _pad_0x2312[6];
    union { uint32_t f0x2318_32; float f0x2318_f32; };
    uint8_t _pad_0x231c[980];
    uint32_t f0x26f0_32;
    uint8_t _pad_0x26f4[108];
    uint8_t f0x2760_8;
    uint8_t _pad_0x2761[175];
    union { uint32_t f0x2810_32; float f0x2810_f32; };
    uint8_t _pad_0x2814[108];
    union { uint32_t f0x2880_32; float f0x2880_f32; };
    uint8_t _pad_0x2884[12];
    union { uint32_t f0x2890_32; float f0x2890_f32; };
    uint8_t _pad_0x2894[512];
    union { uint32_t f0x2a94_32; float f0x2a94_f32; };
    uint8_t _pad_0x2a98[216];
    union { uint32_t f0x2b70_32; float f0x2b70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547fd20_33) == 11124, "");
struct s_14547fd20_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547fd20_37) == 45, "");
struct s_145480dc0_32 {
    uint8_t _pad_0x0[824];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[28];
    uint32_t f0x358_32;
    uint8_t _pad_0x35c[229];
    uint8_t f0x441_8;
    uint8_t _pad_0x442[4];
    uint8_t f0x446_8;
    uint8_t _pad_0x447[3489];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145480dc0_32) == 4592, "");
#define s_14547fd20_0 class_1465ad3a0

#define s_14547fd20_0 class_1465ad3a0
struct class_1465ad3a0;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_14547fd20(struct s_14547fd20_0 *a1, struct s_14547fd20_1 *a2, uint32_t a3, uint8_t a4);
int8_t sub_145480dc0(struct s_145480dc0_0 *a1);

#ifdef __cplusplus
}
#endif
