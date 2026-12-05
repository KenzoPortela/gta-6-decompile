#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e6660_33 s_1400016d0_33
#define s_1408e6660_35 s_1400eedf0_33
#define s_1408e6660_37 s_140050480_35
#define s_1408e6660_38 s_140388ac0_34

struct s_1408e6660_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[44];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[20];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[32];
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint8_t _pad_0xc8[92];
            uint32_t f0x124_32;
            uint8_t _pad_0x128[28];
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint8_t _pad_0x148[28];
            uint32_t f0x164_32;
            uint8_t _pad_0x168[448];
            uint32_t f0x328_32;
            uint8_t _pad_0x32c[4];
            uint64_t f0x330_64;
            uint8_t _pad_0x338[24];
            uint8_t f0x350_8;
            uint8_t _pad_0x351[35];
            uint32_t f0x374_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[848];
            uint32_t f0x350_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6660_32) == 888, "");
struct s_1408e6660_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6660_34) == 4592, "");
struct s_1408e6660_36 {
    uint8_t _pad_0x0[516];
    union { uint32_t f0x204_32; float f0x204_f32; };
    uint8_t _pad_0x208[28];
    union { uint32_t f0x224_32; float f0x224_f32; };
    uint8_t _pad_0x228[212];
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    uint8_t _pad_0x300[16];
    union { uint32_t f0x310_32; float f0x310_f32; };
    uint8_t _pad_0x314[20];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[330];
    uint8_t f0x482_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6660_36) == 1155, "");
#define s_1408e6660_0 class_146523ca0

struct class_146523ca0;

int32_t sub_1408e6660(struct class_146523ca0 *a1);

#ifdef __cplusplus
}
#endif
