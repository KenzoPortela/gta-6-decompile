#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_14455a1c0_1 s_140185980_3
#define s_144558ca0_1 s_140710f90_34
#define s_144557d60_0 s_140717c50_0
#define s_144557f20_0 s_140717c50_0
#define s_144557d60_2 s_140718f60_3
#define s_144559400_0 s_140718f60_3
#define s_144559a20_0 s_140723e30_0
#define s_144559810_32 s_140723e30_33
#define s_144559810_34 s_140723e30_33
#define s_144559810_35 s_140723e30_33
#define s_144559810_36 s_140723e30_33
#define s_144559a20_1 s_140723e30_33
#define s_144559e60_32 s_140723e30_33
#define s_14455a3e0_32 s_140723e30_33
#define s_144559810_33 s_1407241c0_32
#define s_144559a20_32 s_1407241c0_32
#define s_144559ba0_1 s_1407241c0_32
#define s_144559c00_1 s_1407241c0_32
#define s_144559f90_0 s_1407241c0_32
#define s_144559810_37 s_1407241c0_33
#define s_144559a20_34 s_1407241c0_33
#define s_14455a530_0 s_140724e30_0
#define s_14455a700_1 s_140724e30_0
#define s_14455a700_32 s_140724e30_0
#define s_14455abe0_0 s_140724e30_0
#define s_14455ad80_0 s_140724e30_0
#define s_14455ace0_3 s_1413367a0_2
#define s_144557f20_1 s_144557a20_1
#define s_1445580c0_32 s_1400065c0_32
#define s_1445580e0_32 s_1400065c0_32
#define s_144558100_32 s_1400065c0_32
#define s_144558130_32 s_1400065c0_32
#define s_144558150_32 s_1400065c0_32
#define s_144558160_32 s_1400065c0_32
#define s_144558180_32 s_1400065c0_32
#define s_1445581a0_32 s_1400065c0_32
#define s_144559760_32 s_1445581c0_1
#define s_1445581c0_32 s_140007b80_0
#define s_1445581c0_34 s_1400065c0_32
#define s_1445581c0_35 s_1400065c0_32
#define s_144558320_32 s_14001a900_38
#define s_144558420_2 s_140008a30_3
#define s_144558780_2 s_14025ea20_1
#define s_144558780_32 s_140001550_32
#define s_144558780_33 s_140001550_33
#define s_144558870_2 s_1402b8b10_2
#define s_144558870_32 s_140001550_32
#define s_144558870_33 s_140001550_33
#define s_144558ba0_1 s_14037f420_0
#define s_144558dc0_1 s_14001cf20_0
#define s_1445594f0_32 s_140005030_32
#define s_1445594f0_34 s_140001830_35
#define s_14455a3e0_0 s_144559810_0
#define s_144559a20_33 s_140001830_35
#define s_144559c00_32 s_140007b80_0
#define s_144559c00_34 s_14071a6d0_1
#define s_14455a060_0 s_140702a20_35
#define s_14455a0c0_0 s_140096f50_41
#define s_14455a0e0_0 s_140184220_0
#define s_14455a0e0_32 s_14071a910_1
#define s_14455a120_1 s_14012ea30_0
#define s_14455a120_16 s_14012ea30_0
#define s_14455a310_0 s_14071dfd0_36
#define s_14455a5e0_0 s_140005030_32
#define s_14455a700_33 s_14005c700_42
#define s_14455aaa0_1 s_140f94dd0_33
#define s_14455ab70_0 s_14455aaa0_1
#define s_14455aaa0_33 s_1400065c0_32
#define s_14455aaa0_34 s_140094bc0_1
#define s_14455aba0_1 s_140014c60_34
#define s_14455ace0_0 s_1413367a0_2
#define s_14511e990_0 s_140185980_3
#define s_14538eaf0_0 s_140185980_3

#define FD_SLOTS_class_146631250 FD_SLOTS_class_1461a57f0
struct class_146631250_vtbl { FD_SLOTS_class_146631250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146631250_vtbl) == 208, "");
#define FD_SLOTS_class_146631b10 FD_SLOTS_class_14674aa20
struct class_146631b10_vtbl { FD_SLOTS_class_146631b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146631b10_vtbl) == 208, "");
#define FD_SLOTS_class_146633ba0 \
    fn_t vf0;
struct class_146633ba0_vtbl { FD_SLOTS_class_146633ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633ba0_vtbl) == 8, "");
#define FD_SLOTS_class_146633fa0 \
    fn_t vf0; \
    fn_t vf1;
struct class_146633fa0_vtbl { FD_SLOTS_class_146633fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633fa0_vtbl) == 16, "");
#define FD_FIELDS_class_146631250 FD_FIELDS_class_1461a57f0 \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32;
struct class_146631250 { union { struct class_146631250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146631250 
#ifdef __cplusplus
struct class_146631250 * ctor(uint64_t a2, uint32_t a3, void *a4, uint32_t a5); void vf24();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146631250) == 68, "");
#define FD_FIELDS_class_146631b10 FD_FIELDS_class_14674aa20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[24]; \
            uint64_t f0x60_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_146631b10 { union { struct class_146631b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146631b10 
#ifdef __cplusplus
int32_t vf17(struct s_140724e30_0 *a2, uint32_t a3, uint64_t a4); int8_t vf18(); int8_t vf7(); int8_t vf8(struct s_140724e30_0 *a2, uint64_t a3, uint64_t a4); struct class_146631b10 * deleting_dtor(uint32_t a2); uint64_t vf21(struct s_140f94dd0_33 *a2); void * vf5(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146631b10) == 104, "");
#define FD_FIELDS_class_146633ba0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[56]; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;
struct class_146633ba0 { union { struct class_146633ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633ba0 
#ifdef __cplusplus
struct class_146633ba0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633ba0) == 96, "");
#define FD_FIELDS_class_146633fa0 \
    uint8_t _pad_0x8[56]; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;
struct class_146633fa0 { union { struct class_146633fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633fa0 
#ifdef __cplusplus
struct class_146639ac0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633fa0) == 80, "");
struct s_144557d60_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144557d60_1) == 80, "");
struct s_1445580c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445580c0_0) == 40, "");
struct s_1445581c0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint16_t f0x44_16;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445581c0_1) == 76, "");
struct s_1445581c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445581c0_33) == 24, "");
struct s_144558320_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t f0x42_8;
    uint8_t _pad_0x43[29];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144558320_0) == 112, "");
struct s_144558420_0 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[16];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144558420_0) == 80, "");
struct s_1445594f0_33 {
    uint8_t _pad_0x0[50];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445594f0_33) == 64, "");
struct s_144559760_0 {
    uint8_t _pad_0x0[4240];
    uint64_t f0x1090_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559760_0) == 4248, "");
struct s_144559760_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559760_33) == 56, "");
struct s_144559810_0 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[132];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[24];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559810_0) == 276, "");
struct s_144559ba0_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559ba0_0) == 232, "");
struct s_144559c00_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559c00_33) == 32, "");
struct s_144559d60_0 {
    uint8_t _pad_0x0[4160];
    uint64_t f0x1040_64;
    uint64_t f0x1048_64;
    uint64_t f0x1050_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559d60_0) == 4184, "");
struct s_144559d60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559d60_32) == 33, "");
struct s_144559de0_0 {
    uint8_t _pad_0x0[4184];
    uint64_t f0x1058_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559de0_0) == 4192, "");
struct s_144559de0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559de0_32) == 33, "");
struct s_144559de0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559de0_33) == 24, "");
struct s_144559e60_0 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[51];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559e60_0) == 88, "");
struct s_144559fe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144559fe0_0) == 144, "");
struct s_14455a1c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455a1c0_32) == 64, "");
struct s_14455a470_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[79];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455a470_0) == 112, "");
struct s_14455aaa0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455aaa0_32) == 68, "");
struct s_14455abe0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455abe0_1) == 24, "");
#define s_144557d60_32 class_146631320
#define s_14455aeb0_0 class_146631b10
#define s_144558320_1 class_1466345d0

struct class_146631250;
struct class_146631b10;
struct class_146633b10;
struct class_146633ba0;
struct class_146633bb0;
struct class_146633c20;
struct class_146633c80;
struct class_146633cd8;
struct class_146633f20;
struct class_146633f90;
struct class_146633fa0;
struct class_146638780;
struct class_146639ac0;
struct class_14674aa20;
struct s_140717c50_0;
struct s_144557d60_1;
struct s_140718f60_3;
struct s_140717c50_0;
struct s_144557a20_1;
struct s_1445580c0_0;
struct s_1445581c0_1;
struct s_144558320_0;
#define s_144558320_1 class_1466345d0
struct class_1466345d0;
struct s_144558420_0;
struct s_140008a30_3;
struct s_14025ea20_1;
struct s_1402b8b10_2;
struct s_14037f420_0;
struct s_140710f90_34;
struct s_14001cf20_0;
struct s_140718f60_3;
struct s_144559760_0;
struct s_144559810_0;
struct s_140723e30_0;
struct s_140723e30_33;
struct s_144559ba0_0;
struct s_1407241c0_32;
struct s_1407241c0_32;
struct s_144559d60_0;
struct s_144559de0_0;
struct s_144559e60_0;
struct s_1407241c0_32;
struct s_144559fe0_0;
struct s_140702a20_35;
struct s_140096f50_41;
struct s_140184220_0;
struct s_14012ea30_0;
struct s_14012ea30_0;
struct s_140185980_3;
struct s_14071dfd0_36;
struct s_144559810_0;
struct s_14455a470_0;
struct s_140724e30_0;
struct s_140005030_32;
struct s_140724e30_0;
struct s_140f94dd0_33;
struct s_140f94dd0_33;
struct s_140014c60_34;
struct s_140724e30_0;
struct s_14455abe0_1;
struct s_1413367a0_2;
struct s_1413367a0_2;
struct s_140724e30_0;
#define s_14455aeb0_0 class_146631b10
struct class_146631b10;
struct s_140185980_3;
struct s_140185980_3;

extern const uint8_t g_146631b10[];
extern const uint8_t g_146633b10[];
extern const uint8_t g_146633c80[];
extern const uint8_t g_146769068[];
extern uint8_t g_149e30038;
extern uint32_t g_149e30340;
extern uint32_t g_149e30400;
extern uint64_t g_149e30408;
extern uint32_t g_149e30410;
extern v128_t g_149e30418;
extern uint32_t g_149e30428;
extern uint8_t g_149e30430[];
extern uint64_t g_149e30438;
extern uint32_t g_149e30440;

void sub_144557d60(struct s_144557d60_0 *a1, struct s_144557d60_1 *a2, struct s_144557d60_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8);
void sub_144557f20(struct s_144557f20_0 *a1, struct s_144557f20_1 *a2);
uint64_t sub_144557fc0(void *a1, uint32_t a2);
uint64_t sub_1445580c0(struct s_1445580c0_0 *a1, uint64_t a2);
void sub_1445581c0(void *a1, struct s_1445581c0_1 *a2);
void sub_144558320(struct s_144558320_0 *a1, struct s_144558320_1 *a2);
void sub_144558420(struct s_144558420_0 *a1, void *a2, struct s_144558420_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
struct s_14538eaf0_0 *sub_144558610(uint64_t a1, struct s_14538eaf0_0 *a2);
void sub_1445589e0(void);
void sub_144558a10(void);
uint64_t class_146633bb0__vf11(uint64_t a1, struct s_144558ba0_1 *a2);
uint128_t sub_144558be0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_14538eaf0_0 *a4);
uint64_t sub_144558bf0(void *a1);
uint64_t sub_144558ca0(void *a1, struct s_144558ca0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
__regs_t sub_144558dc0(void *a1, struct s_144558dc0_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12);
uint64_t sub_1445593e0(void *a1, uint64_t a2);
float sub_144559400(struct s_144559400_0 *a1);
uint64_t sub_144559470(void *a1, void *a2);
void *sub_1445594f0(uint32_t a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_144559720(struct class_146633b10 *a1);
void sub_144559760(struct s_144559760_0 *a1, void *a2);
void sub_144559800(void *a1);
void sub_144559810(struct s_144559810_0 *a1);
void sub_144559a20(struct s_144559a20_0 *a1, struct s_144559a20_1 *a2);
void sub_144559ba0(struct s_144559ba0_0 *a1, struct s_144559ba0_1 *a2);
void sub_144559c00(void *a1, struct s_144559c00_1 *a2);
void sub_144559d60(struct s_144559d60_0 *a1);
int32_t sub_144559de0(struct s_144559de0_0 *a1);
void sub_144559e60(struct s_144559e60_0 *a1, uint64_t a2);
uint64_t sub_144559f90(struct s_144559f90_0 *a1, uint64_t a2);
int32_t sub_144559fe0(struct s_144559fe0_0 *a1);
int32_t sub_14455a060(struct s_14455a060_0 *a1);
uint64_t sub_14455a0c0(struct s_14455a0c0_0 *a1);
void sub_14455a0e0(struct s_14455a0e0_0 *a1);
void sub_14455a310(struct s_14455a310_0 *a1, uint32_t a2);
void sub_14455a3e0(struct s_14455a3e0_0 *a1, uint32_t a2);
void sub_14455a470(struct s_14455a470_0 *a1);
int8_t sub_14455a530(struct s_14455a530_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_14455a5e0(struct s_14455a5e0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_14455a610(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_14455a690(void *a1, void *a2);
void *sub_14455ab70(struct s_14455ab70_0 *a1);
int8_t sub_14455aba0(uint16_t a1, struct s_14455aba0_1 *a2);
int32_t sub_14455abe0(struct s_14455abe0_0 *a1, struct s_14455abe0_1 *a2, uint32_t a3, uint32_t a4);
void sub_14455ace0(struct s_14455ace0_0 *a1, uint32_t a2, uint32_t a3, struct s_14455ace0_3 *a4);
int32_t sub_14455ad80(struct s_14455ad80_0 *a1);
int32_t sub_14455ada0(uint32_t a1, uint64_t a2);
int32_t sub_14455ade0(uint32_t a1);
void sub_14455aeb0(struct s_14455aeb0_0 *a1);

#ifdef __cplusplus
}
#endif
