#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_144565df0_32 s_14025e3c0_34
#define s_1445636b0_0 s_140001830_35
#define s_144563780_2 s_1400f8e20_33
#define s_144563930_32 s_14012e780_1
#define s_1445639d0_0 s_141054620_1
#define s_144563a20_3 s_140001830_35
#define s_1445658d0_32 s_144563d50_32
#define s_1445659c0_32 s_144563d50_32
#define s_1445659c0_33 s_144563d50_32
#define s_144565b00_32 s_144563d50_32
#define s_144565b00_33 s_144563d50_32
#define s_144565ef0_32 s_144563d50_32
#define s_144564a80_0 s_144563e30_32
#define s_144564b30_1 s_144563e30_34
#define s_144563e30_35 s_140001140_32
#define s_144563e30_37 s_140198c50_33
#define s_144563e30_38 s_140198c50_33
#define s_144563e30_39 s_144563e30_0
#define s_144564c70_32 s_144564610_32
#define s_1445652d0_32 s_144564610_32
#define s_144564610_33 s_140004850_16
#define s_144564610_34 s_140004850_16
#define s_144564df0_32 s_144564d90_0
#define s_144565070_33 s_144564d90_0
#define s_144565220_33 s_144564d90_0
#define s_144565380_3 s_144564d90_0
#define s_144565600_32 s_144564d90_0
#define s_144565730_34 s_144564d90_0
#define s_144564d90_1 s_140064f50_2
#define s_144564eb0_3 s_140007b80_0
#define s_144565070_34 s_141fee7a0_33
#define s_144565220_34 s_144565070_34
#define s_144565600_33 s_144565070_34
#define s_144565360_1 s_140007210_32
#define s_144565600_1 s_140095400_0
#define s_1445656b0_33 s_141584880_32
#define s_144565d20_33 s_140001140_32
#define s_14455bef0_0 s_140724e30_0

#define FD_SLOTS_class_146630fc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146630fc0_vtbl { FD_SLOTS_class_146630fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146630fc0_vtbl) == 48, "");
#define FD_SLOTS_class_1466310c8 FD_SLOTS_class_146639ac0
struct class_1466310c8_vtbl { FD_SLOTS_class_1466310c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466310c8_vtbl) == 8, "");
#define FD_SLOTS_class_146632f10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146632f10_vtbl { FD_SLOTS_class_146632f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146632f10_vtbl) == 24, "");
#define FD_SLOTS_class_146632fc0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146632fc0_vtbl { FD_SLOTS_class_146632fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146632fc0_vtbl) == 72, "");
#define FD_SLOTS_class_146633020 FD_SLOTS_class_146632fc0
struct class_146633020_vtbl { FD_SLOTS_class_146633020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633020_vtbl) == 72, "");
#define FD_SLOTS_class_146633970 FD_SLOTS_class_146639ac0 \
    fn_t vf1;
struct class_146633970_vtbl { FD_SLOTS_class_146633970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633970_vtbl) == 16, "");
#define FD_FIELDS_class_146630fc0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[328]; \
    uint64_t f0x170_64;  \
    uint64_t f0x178_64; \
    uint8_t _pad_0x180[32]; \
    uint64_t f0x1a0_64;  \
    uint64_t f0x1a8_64; \
    uint64_t f0x1b0_64; \
    union { uint64_t f0x1b8_64; struct class_1466310c8 *f0x1b8_p; }; \
    uint8_t f0x1c0_8; \
    uint8_t _pad_0x1c1[23]; \
    uint64_t f0x1d8_64;
struct class_146630fc0 { union { struct class_146630fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146630fc0 
#ifdef __cplusplus
struct class_146630fc0 * ctor(struct s_144563950_0 *a2, uint64_t a3, struct s_140001830_35 *a4); struct class_146630fc0 * vf0(uint32_t a2); void ctor_2(); void sub_144565df0(); void vf1(); void vf2(struct class_146630f80 *a2); void vf3(uint8_t a2); void vf4(uint64_t a2); void vf5(struct class_146630f80 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146630fc0) == 480, "");
#define FD_FIELDS_class_1466310c8 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[52]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64; \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[32]; \
            union { uint64_t f0x90_64; struct class_146633970 *f0x90_p; }; \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64;  \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64; \
            uint32_t f0xe0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[212]; \
            uint32_t f0xdc_32; \
        }; \
    };
struct class_1466310c8 { union { struct class_1466310c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466310c8 
#ifdef __cplusplus
struct class_1466310c8 * ctor(struct class_146630fc0 *a2); struct class_1466310c8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466310c8) == 228, "");
#define FD_FIELDS_class_146632f10 \
    uint8_t _pad_0x8[8]; \
    uint8_t f0x10_8;
struct class_146632f10 { union { struct class_146632f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146632f10 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146632f10) == 17, "");
#define FD_FIELDS_class_146632fc0 \
    union { uint64_t f0x8_64; struct class_146630ff0 *f0x8_p; };
struct class_146632fc0 { union { struct class_146632fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146632fc0 
#ifdef __cplusplus
int32_t sub_144565730(struct class_146630ff0 *a2); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146632fc0) == 16, "");
#define FD_FIELDS_class_146633020 FD_FIELDS_class_146632fc0
struct class_146633020 { union { struct class_146633020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633020 
#ifdef __cplusplus
uint64_t vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633020) == 16, "");
#define FD_FIELDS_class_146633970 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    union { uint64_t f0x10_64; struct class_1466310c8 *f0x10_p; };
struct class_146633970 { union { struct class_146633970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633970 
#ifdef __cplusplus
struct class_146633970 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633970) == 24, "");
struct s_1445636f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445636f0_0) == 32, "");
struct s_144563780_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144563780_0) == 32, "");
struct s_144563950_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144563950_0) == 144, "");
struct s_144563d50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144563d50_1) == 16, "");
struct s_144563d50_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[496];
            uint32_t f0x200_32;
            uint8_t _pad_0x204[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[512];
            uint64_t f0x200_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144563d50_32) == 520, "");
struct s_144563e30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144563e30_0) == 24, "");
struct s_144563e30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144563e30_32) == 16, "");
struct s_144563e30_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[496];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144563e30_34) == 516, "");
struct s_144563e30_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144563e30_40) == 24, "");
struct s_144564610_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144564610_32) == 64, "");
struct s_1445649a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[80];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445649a0_32) == 168, "");
struct s_144564b30_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[12];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144564b30_0) == 224, "");
struct s_144564b90_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144564b90_0) == 104, "");
struct s_144564d90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[328];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[56];
    uint64_t f0x1b8_64;
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[7];
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144564d90_0) == 480, "");
struct s_144565220_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144565220_32) == 96, "");
struct s_1445656b0_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445656b0_32) == 192, "");
struct s_144565d20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[496];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144565d20_32) == 516, "");
struct s_144566030_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144566030_0) == 176, "");
struct s_144566030_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144566030_32) == 16, "");
#define s_144565070_32 class_146568df0
#define s_144563b20_1 class_146630fc0
#define s_144565df0_0 class_146630fc0
#define s_144563e30_36 class_146630ff0
#define s_144564610_0 class_146630ff0
#define s_144564a80_32 class_146630ff0
#define s_144564b90_32 class_146630ff0
#define s_144564c70_0 class_146630ff0
#define s_144564d40_0 class_146630ff0
#define s_144564de0_0 class_146630ff0
#define s_144564df0_0 class_146630ff0
#define s_144565070_0 class_146630ff0
#define s_144565120_0 class_146630ff0
#define s_144565170_1 class_146630ff0
#define s_144565220_0 class_146630ff0
#define s_1445652d0_0 class_146630ff0
#define s_144565380_0 class_146630ff0
#define s_1445654e0_0 class_146630ff0
#define s_144565600_0 class_146630ff0
#define s_144565730_1 class_146630ff0
#define s_144565730_32 class_146630ff0
#define s_144565730_33 class_146630ff0
#define s_144563c80_32 class_1466310c8
#define s_144563d50_0 class_1466310c8
#define s_1445649a0_0 class_1466310c8
#define s_1445658d0_0 class_1466310c8
#define s_144565970_0 class_1466310c8
#define s_1445659c0_0 class_1466310c8
#define s_144565ef0_0 class_1466310c8
#define s_144563e30_33 class_1466315c0

struct class_146630fc0;
struct class_1466310c8;
struct class_146632f10;
struct class_146632fc0;
struct class_146633020;
struct class_146633970;
struct class_146639ac0;
struct s_140004b40_0;
struct s_140180f00_0;
struct s_140724e30_0;
struct s_140001830_35;
struct s_1445636f0_0;
struct s_144563780_0;
struct s_1400f8e20_33;
struct s_144563950_0;
struct s_141054620_1;
struct s_140001830_35;
struct s_144563d50_1;
struct s_144563e30_0;
#define s_144564610_0 class_146630ff0
struct class_146630ff0;
#define s_1445649a0_0 class_1466310c8
struct class_1466310c8;
struct s_144563e30_32;
struct s_144564b30_0;
struct s_144563e30_34;
struct s_144564b90_0;
#define s_144564c70_0 class_146630ff0
struct class_146630ff0;
#define s_144564d40_0 class_146630ff0
struct class_146630ff0;
struct s_144564d90_0;
struct s_140064f50_2;
#define s_144564de0_0 class_146630ff0
struct class_146630ff0;
#define s_144564df0_0 class_146630ff0
struct class_146630ff0;
struct s_140007b80_0;
#define s_144565070_0 class_146630ff0
struct class_146630ff0;
#define s_144565120_0 class_146630ff0
struct class_146630ff0;
#define s_144565170_1 class_146630ff0
struct class_146630ff0;
#define s_144565220_0 class_146630ff0
struct class_146630ff0;
#define s_1445652d0_0 class_146630ff0
struct class_146630ff0;
struct s_140007210_32;
#define s_144565380_0 class_146630ff0
struct class_146630ff0;
struct s_144564d90_0;
#define s_1445654e0_0 class_146630ff0
struct class_146630ff0;
#define s_144565600_0 class_146630ff0
struct class_146630ff0;
#define s_144565730_1 class_146630ff0
struct class_146630ff0;
#define s_1445658d0_0 class_1466310c8
struct class_1466310c8;
#define s_144565970_0 class_1466310c8
struct class_1466310c8;
#define s_1445659c0_0 class_1466310c8
struct class_1466310c8;
#define s_14503ced0_2 class_146630f80
struct class_146630f80;

extern const uint8_t g_146630fc0[];
extern const uint8_t g_1466310c8[];
extern const uint8_t g_146632fc0[];
extern const uint8_t g_146633020[];
extern const uint8_t g_146633970[];

void sub_1445636a0(struct class_146639ac0 *a1);
uint64_t sub_1445636b0(struct s_1445636b0_0 *a1, void *a2);
int8_t sub_1445636f0(struct s_1445636f0_0 *a1, uint32_t a2);
void sub_144563780(struct s_144563780_0 *a1, void *a2, struct s_144563780_2 *a3);
void *sub_144563870(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5);
int32_t sub_1445638c0(struct s_140180f00_0 *a1, struct s_14503ced0_2 *a2);
void sub_144563930(void *a1, uint64_t a2);
void sub_144563950(struct s_144563950_0 *a1, struct class_146630fc0 *a2);
int32_t sub_1445639d0(struct s_1445639d0_0 *a1);
void sub_144563d50(struct class_1466310c8 *a1, struct s_144563d50_1 *a2, uint32_t a3);
void sub_144563e30(struct s_144563e30_0 *a1, void *a2);
int32_t sub_144564610(struct s_144564610_0 *a1);
void sub_1445649a0(struct s_1445649a0_0 *a1);
void sub_144564a80(struct s_144564a80_0 *a1, uint64_t a2);
void sub_144564b30(struct s_144564b30_0 *a1, struct s_144564b30_1 *a2);
void sub_144564b90(struct s_144564b90_0 *a1);
void sub_144564c70(struct s_144564c70_0 *a1);
void sub_144564d40(struct s_144564d40_0 *a1);
void sub_144564d90(struct s_144564d90_0 *a1, struct s_144564d90_1 *a2);
int8_t sub_144564de0(struct s_144564de0_0 *a1);
int32_t sub_144564df0(struct s_144564df0_0 *a1, uint8_t a2);
void sub_144564eb0(void *a1, uint64_t a2, struct s_144565120_0 *a3, struct s_144564eb0_3 *a4, uint32_t a5);
void sub_144565020(void *a1, uint64_t a2, struct s_144564d40_0 *a3);
void sub_144565070(struct s_144565070_0 *a1);
void *sub_144565120(struct s_144565120_0 *a1);
int8_t sub_144565170(struct s_14455bef0_0 *a1, struct s_144565170_1 *a2);
void sub_144565220(struct s_144565220_0 *a1);
void sub_1445652d0(struct s_1445652d0_0 *a1);
uint64_t class_1466314b0__vf32(uint64_t a1, uint64_t a2, void *a3);
uint64_t class_1466314b0__vf28(uint64_t a1, struct s_144565360_1 *a2, void *a3);
void sub_144565380(struct s_144565380_0 *a1, uint32_t a2, void *a3, struct s_144565380_3 *a4);
uint64_t sub_1445654e0(struct s_1445654e0_0 *a1, void *a2, void *a3);
void sub_144565600(struct s_144565600_0 *a1, struct class_146633020 *a2);
void *sub_1445658d0(struct s_1445658d0_0 *a1, uint32_t a2, struct s_140004b40_0 *a3);
void sub_144565970(struct s_144565970_0 *a1);
void *sub_1445659c0(struct s_1445659c0_0 *a1);
struct class_146632fc0 *sub_144565a60(struct class_146632fc0 *a1, uint32_t a2);
void sub_144565d20(struct class_1466310c8 *a1);
void sub_144565eb0(struct class_1466310c8 *a1, void *a2);
void sub_144565ef0(struct class_1466310c8 *a1, void *a2, uint64_t a3);
void sub_144566030(struct class_1466310c8 *a1);

#ifdef __cplusplus
}
#endif
