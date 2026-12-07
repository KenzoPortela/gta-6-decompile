#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#define s_14042ec10_1 s_1400016d0_33
#define s_14042ee80_1 s_1400016d0_33
#define s_14042ef20_1 s_1400016d0_33
#define s_14042f040_1 s_1400016d0_33
#define s_14042f0f0_1 s_1400016d0_33
#define s_14042f250_1 s_1400016d0_33
#define s_140430280_0 s_140215660_0
#define s_14042f6d0_32 s_14042eb80_32
#define s_14042eb80_33 s_14013b010_35
#define s_14042ef20_0 s_14042ec10_0
#define s_14042f040_0 s_14042ec10_0
#define s_14042f250_0 s_14042ec10_0
#define s_14042f040_32 s_1402c6290_65
#define s_14042f0f0_32 s_140003730_35
#define s_14042f4e0_32 s_140045f20_0
#define s_14042f6d0_34 s_140003340_34
#define s_14042f6d0_35 s_140003340_34
#define s_14042fac0_0 s_140384900_35
#define s_140140130_0 s_14004d4a0_0
#define s_1401ff310_0 s_14004d4a0_0
#define s_1401ff510_0 s_14004d4a0_0

#define FD_SLOTS_class_1463c6ea0 FD_SLOTS_class_1463c30a0
struct class_1463c6ea0_vtbl { FD_SLOTS_class_1463c6ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c6ea0_vtbl) == 1440, "");
#define FD_SLOTS_class_1463c7440 FD_SLOTS_class_1463c2af0
struct class_1463c7440_vtbl { FD_SLOTS_class_1463c7440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c7440_vtbl) == 1440, "");
#define FD_SLOTS_class_1463cb580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_1463cb580_vtbl { FD_SLOTS_class_1463cb580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb580_vtbl) == 144, "");
#define FD_FIELDS_class_1463c6ea0 FD_FIELDS_class_1463c30a0
struct class_1463c6ea0 { union { struct class_1463c6ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c6ea0 
#ifdef __cplusplus
int32_t vf166(struct s_140679050_1 *a2); int32_t vf170(); int32_t vf27(int32_t a2, uint32_t a3); int8_t vf168(); int8_t vf169(struct s_1410d4f70_1 *a2); int8_t vf172(uint64_t a2, void *a3); int8_t vf177(); int8_t vf19(uint128_t a2); int8_t vf21(); struct class_1463c6ea0 * ctor(uint64_t a2, uint64_t a3); struct class_1463c6ea0 * vf4(); struct s_140661db0_33 * vf173(float a2, uint128_t a3, void *a4); struct s_141b75d90_16 * vf31(); uint64_t vf142(void *a2, void *a3); uint64_t vf143(void *a2, void *a3); uint64_t vf178(struct s_140001550_33 *a2, struct s_140001550_33 *a3); void vf12(struct s_140067360_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c6ea0) == 2974, "");
#define FD_FIELDS_class_1463c7440 FD_FIELDS_class_1463c2af0
struct class_1463c7440 { union { struct class_1463c7440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c7440 
#ifdef __cplusplus
int32_t vf167(uint64_t a2, struct s_14046eae0_0 *a3); int32_t vf27(int32_t a2, uint32_t a3); int8_t vf166(struct s_140679050_1 *a2); int8_t vf19(uint128_t a2); int8_t vf28(); struct class_1463c7440 * ctor(uint64_t a2, uint64_t a3); struct class_1463c7440 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c7440) == 2974, "");
#define FD_FIELDS_class_1463cb580 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[80]; \
    uint64_t f0x68_64;  \
    uint8_t _pad_0x70[88]; \
    uint64_t f0xc8_64;  \
    uint8_t _pad_0xd0[8]; \
    uint64_t f0xd8_64;  \
    uint64_t f0xe0_64;
struct class_1463cb580 { union { struct class_1463cb580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb580 
#ifdef __cplusplus
struct class_1463cb580 * vf0(uint32_t a2); uint64_t vf11(); void vf1(); void vf10(void *a2, uint32_t a3); void vf13(struct s_140034e90_1 *a2); void vf14(uint32_t a2); void vf15(uint64_t a2, uint128_t a3); void vf16(uint64_t a2, uint128_t a3); void vf17(); void vf2(void *a2, uint128_t a3); void vf3(void *a2, uint8_t a3); void vf4(void *a2, void *a3); void vf5(void *a2, void *a3); void vf6(void *a2, uint32_t a3); void vf7(void *a2, uint128_t a3); void vf8(void *a2, void *a3); void vf9(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb580) == 232, "");
struct s_14042eb80_32 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[60];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042eb80_32) == 160, "");
struct s_14042ebe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[154];
    uint8_t f0x14a_8;
    uint8_t _pad_0x14b[23];
    uint8_t f0x162_8;
    uint8_t _pad_0x163[69];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[16];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[4];
    uint8_t f0x1c5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042ebe0_0) == 454, "");
struct s_14042ec10_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042ec10_0) == 64, "");
struct s_14042ec10_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[412];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042ec10_32) == 448, "");
struct s_14042ee80_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[17816];
    uint32_t f0x45b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042ee80_32) == 17848, "");
struct s_14042efa0_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042efa0_0) == 44, "");
struct s_14042f0f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042f0f0_0) == 44, "");
struct s_14042f250_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[9828];
    uint64_t f0x2680_64;
    uint8_t _pad_0x2688[7980];
    uint32_t f0x45b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042f250_32) == 17848, "");
struct s_14042f250_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[127];
    uint8_t f0xf7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042f250_33) == 248, "");
struct s_14042f6d0_33 {
    uint8_t _pad_0x0[372];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[4540];
    uint32_t f0x1334_32;
    uint32_t f0x1338_32;
    uint8_t _pad_0x133c[5532];
    uint64_t f0x28d8_64;
    uint8_t _pad_0x28e0[168];
    uint32_t f0x2988_32;
    uint8_t _pad_0x298c[52];
    uint32_t f0x29c0_32;
    uint32_t f0x29c4_32;
    uint8_t _pad_0x29c8[4];
    union { uint32_t f0x29cc_32; float f0x29cc_f32; };
    uint8_t _pad_0x29d0[68];
    uint32_t f0x2a14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042f6d0_33) == 10776, "");
struct s_14042fac0_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[183];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[83];
            uint8_t f0x153_8;
            uint8_t f0x154_8;
            uint8_t _pad_0x155[39];
            uint8_t f0x17c_8;
            uint8_t _pad_0x17d[4];
            uint8_t f0x181_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042fac0_3) == 386, "");
struct s_1404303b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404303b0_0) == 48, "");
#define s_14042f410_0 class_14633aab0
#define s_14042f4a0_0 class_14633aab0
#define s_14042fa70_0 class_14633aab0
#define s_14042f6d0_0 class_1463c7440
#define s_14042f450_0 class_146657060

struct class_1463c6ea0;
struct class_1463c7440;
struct class_1463cb580;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14042ebe0_0;
struct s_14042ec10_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14042ec10_0;
struct s_1400016d0_33;
struct s_14042efa0_0;
struct s_14042ec10_0;
struct s_1400016d0_33;
struct s_14042f0f0_0;
struct s_1400016d0_33;
struct s_14042ec10_0;
struct s_1400016d0_33;
#define s_14042f410_0 class_14633aab0
struct class_14633aab0;
#define s_14042f450_0 class_146657060
struct class_146657060;
#define s_14042f4a0_0 class_14633aab0
struct class_14633aab0;
#define s_14042fa70_0 class_14633aab0
struct class_14633aab0;
struct s_140384900_35;
struct s_14042fac0_3;
struct s_140215660_0;
struct s_1404303b0_0;

int8_t sub_14042ebe0(struct s_14042ebe0_0 *a1);
void sub_14042ec10(struct s_14042ec10_0 *a1, struct s_14042ec10_1 *a2, uint128_t a3, uint64_t a4, uint8_t a5);
int8_t sub_14042ee80(struct s_14042ef20_0 *a1, struct s_14042ee80_1 *a2, uint8_t a3);
void sub_14042ef20(struct s_14042ef20_0 *a1, struct s_14042ef20_1 *a2, struct s_1401ff510_0 *a3);
void sub_14042efa0(struct s_14042efa0_0 *a1, uint32_t a2);
void sub_14042f040(struct s_14042f040_0 *a1, struct s_14042f040_1 *a2);
void sub_14042f0f0(struct s_14042f0f0_0 *a1, struct s_14042f0f0_1 *a2, struct s_1401ff510_0 *a3, uint8_t a4);
void sub_14042f250(struct s_14042f250_0 *a1, struct s_14042f250_1 *a2, struct s_1401ff310_0 *a3);
void sub_14042f410(struct s_14042f410_0 *a1, uint32_t a2, void *a3);
void sub_14042f450(struct s_14042f450_0 *a1, void *a2, uint32_t a3);
void sub_14042f4a0(struct s_14042f4a0_0 *a1, uint32_t a2, void *a3);
void sub_14042f4e0(uint32_t a1, void *a2);
int8_t sub_14042f520(void *a1, uint32_t a2, void *a3);
void sub_14042f6d0(struct class_1463c7440 *a1);
void sub_14042fa70(struct s_14042fa70_0 *a1, uint32_t a2, uint128_t a3);
uint128_t sub_14042fa90(uint16_t a1, uint128_t a2);
float sub_14042faa0(float a1);
int8_t sub_14042fac0(struct s_14042fac0_0 *a1, struct s_1401ff510_0 *a2, void *a3, struct s_14042fac0_3 *a4, uint32_t a5);
void sub_140430260(void *a1, uint8_t a2);
void sub_140430280(struct s_140430280_0 *a1);
int32_t sub_140430290(struct s_140140130_0 *a1, void *a2, uint32_t a3, int32_t a4);
uint128_t sub_1404303b0(struct s_1404303b0_0 *a1, uint128_t a2, float a3);

#ifdef __cplusplus
}
#endif
