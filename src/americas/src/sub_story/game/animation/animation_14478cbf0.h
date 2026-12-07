#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_141217c20.h"
#define s_14478dfc0_0 s_14001e250_0
#define s_14478dfc0_32 s_14001e250_32
#define s_14478ed20_0 s_14001fee0_0
#define s_14478dab0_1 s_14478cd50_1
#define s_14478cd50_16 s_14005d3e0_42
#define s_14478cd50_32 s_140001140_32
#define s_14478dab0_33 s_14478cd50_32
#define s_14478cda0_2 s_1400682f0_33
#define s_14478dab0_34 s_14478cda0_32
#define s_14478dab0_32 s_140088f00_0
#define s_14478dab0_35 s_1400c87d0_33
#define s_14478dab0_36 s_1400c87d0_33
#define s_14478dcc0_2 s_1400682f0_33
#define s_14478e3f0_0 s_14001d1d0_0
#define s_14478e420_1 s_140006c10_32
#define s_14478e6a0_0 s_14001ef00_0
#define s_14478e770_2 s_140006c10_32
#define s_140047dc0_0 s_14002cb00_35

#define FD_SLOTS_class_146675490 FD_SLOTS_class_146401d60
struct class_146675490_vtbl { FD_SLOTS_class_146675490 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675490_vtbl) == 40, "");
#define FD_SLOTS_class_1466754c0 FD_SLOTS_class_146401d60
struct class_1466754c0_vtbl { FD_SLOTS_class_1466754c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466754c0_vtbl) == 40, "");
#define FD_SLOTS_class_146676e70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146676e70_vtbl { FD_SLOTS_class_146676e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676e70_vtbl) == 80, "");
#define FD_SLOTS_class_146676f90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146676f90_vtbl { FD_SLOTS_class_146676f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676f90_vtbl) == 80, "");
#define FD_SLOTS_class_146677030 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146677030_vtbl { FD_SLOTS_class_146677030 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677030_vtbl) == 80, "");
#define FD_FIELDS_class_146675490 FD_FIELDS_class_146401d60 \
    uint8_t _pad_0x18[2056]; \
    uint16_t f0x820_16; \
    uint8_t f0x822_8; \
    uint8_t _pad_0x823[13];
struct class_146675490 { union { struct class_146675490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675490 
#ifdef __cplusplus
int32_t vf3(struct class_146696f80 *a2, struct s_1400682f0_33 *a3); struct class_146675490 * ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675490) == 2096, "");
#define FD_FIELDS_class_1466754c0 FD_FIELDS_class_146401d60 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[128]; \
    uint32_t f0xa8_32; \
    uint8_t f0xac_8; \
    uint8_t _pad_0xad[3];
struct class_1466754c0 { union { struct class_1466754c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466754c0 
#ifdef __cplusplus
struct class_1466754c0 * ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5); struct s_14005d3e0_42 * vf1(struct s_14478cd50_1 *a2); void sub_14478dab0(struct s_14478cd50_1 *a2); void vf3(struct class_146696f80 *a2, struct s_1400682f0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466754c0) == 176, "");
#define FD_FIELDS_class_146676e70 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[36]; \
    uint32_t f0x4c_32;
struct class_146676e70 { union { struct class_146676e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676e70 
#ifdef __cplusplus
int32_t vf3(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676e70) == 80, "");
#define FD_FIELDS_class_146676f90 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[28]; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32;
struct class_146676f90 { union { struct class_146676f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676f90 
#ifdef __cplusplus
int32_t vf3(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676f90) == 80, "");
#define FD_FIELDS_class_146677030 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[32]; \
    uint32_t f0x48_32;
struct class_146677030 { union { struct class_146677030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677030 
#ifdef __cplusplus
int32_t vf3(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677030) == 76, "");
struct s_14478cd50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478cd50_1) == 32, "");
struct s_14478cda0_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2062];
    uint16_t f0x820_16;
    uint8_t f0x822_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478cda0_32) == 2083, "");
struct s_14478e820_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[100];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478e820_0) == 132, "");
struct s_14478e820_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[108];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[4];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint32_t f0x14c_32;
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    uint8_t _pad_0x158[4];
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    uint8_t f0x160_8;
    uint8_t f0x161_8;
    uint8_t f0x162_8;
    uint8_t _pad_0x163[1];
    uint8_t f0x164_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478e820_2) == 357, "");
struct s_14478ed20_32 {
    uint8_t _pad_0x0[328];
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478ed20_32) == 348, "");
struct s_14478f580_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[92];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478f580_0) == 144, "");
struct s_14478f580_32 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[152];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478f580_32) == 352, "");
#define s_14478dab0_0 class_1466754c0
#define s_14478dfc0_33 class_146696f80

struct class_146675370;
struct class_146675430;
struct class_146675490;
struct class_1466754c0;
struct class_1466754f0;
struct class_146675550;
struct class_146676e70;
struct class_146676f90;
struct class_146677030;
struct s_14002cb00_35;
struct s_14478cd50_1;
struct s_14005d3e0_42;
struct s_1400682f0_33;
struct s_14478cd50_1;
struct s_1400682f0_33;
struct s_14001e250_0;
struct s_14001d1d0_0;
struct s_140006c10_32;
struct s_14001ef00_0;
struct s_140006c10_32;
struct s_14478e820_0;
struct s_14478e820_2;
struct s_14001fee0_0;
struct s_14478f580_0;
#define s_144da0e70_0 class_146696f80
struct class_146696f80;
#define s_144e23510_0 class_146696f80
struct class_146696f80;
#define s_144f64640_0 class_146696f80
struct class_146696f80;

extern const uint8_t g_146675490[];
extern const uint8_t g_1466754c0[];
extern uint8_t g_149e45036[];

void sub_14478cbf0(void);
void *sub_14478cc40(void *a1, uint32_t a2);
struct class_1466754c0 *sub_14478ccd0(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4);
void sub_14478ced0(struct class_1466754c0 *a1, struct s_144da0e70_0 *a2, void *a3, uint16_t a4, uint64_t a5);
void sub_14478d3f0(struct class_1466754c0 *a1, void *a2, struct s_144e23510_0 *a3, void *a4, uint64_t a5, uint32_t a6);
void sub_14478da10(struct s_144e23510_0 *a1, void *a2, void *a3, uint32_t a4);
void *sub_14478dc10(void *a1, void *a2, uint32_t a3);
struct class_146675490 *sub_14478dc30(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4);
uint64_t sub_14478de00(struct s_140047dc0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6);
void sub_14478dee0(void *a1, struct s_144f64640_0 *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint32_t a7);
int8_t sub_14478dfc0(struct s_14478dfc0_0 *a1, uint64_t a2);
void sub_14478e3d0(void *a1, void *a2, uint8_t a3);
void *sub_14478e3f0(struct s_14478e3f0_0 *a1, void *a2);
uint128_t sub_14478e420(void *a1, struct s_14478e420_1 *a2, void *a3, void *a4, uint64_t a5);
void *sub_14478e6a0(struct s_14478e6a0_0 *a1, void *a2);
void sub_14478e770(void *a1, void *a2, struct s_14478e770_2 *a3);
void sub_14478e820(struct s_14478e820_0 *a1, void *a2, struct s_14478e820_2 *a3);
void sub_14478ed20(struct s_14478ed20_0 *a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6);
void sub_14478f580(struct s_14478f580_0 *a1, void *a2);
void sub_14478f870(void);

#ifdef __cplusplus
}
#endif
