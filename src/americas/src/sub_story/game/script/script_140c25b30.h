#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140c26980_32 s_1400016d0_33
#define s_140c26980_33 s_1400b2010_0
#define s_140c26a70_35 s_1400b2010_0
#define s_140c26cd0_35 s_1400b2010_0
#define s_140c26980_0 s_14018e5b0_0
#define s_140c26a70_0 s_14018e5b0_0
#define s_140c26cd0_0 s_14018e5b0_0
#define s_140c26a70_36 s_14018e5b0_35
#define s_140c26cd0_36 s_14018e5b0_35
#define s_140c25b30_37 s_140001440_32
#define s_140c25b30_39 s_1401279b0_32
#define s_140c25b30_40 s_1401279b0_32
#define s_140c25b30_41 s_1401279b0_32
#define s_140c25b30_42 s_1401279b0_32
#define s_140c25b30_43 s_1401279b0_32
#define s_140c25b30_44 s_1401279b0_32
#define s_140c25b30_45 s_1401279b0_32
#define s_140c25b30_46 s_1401279b0_32
#define s_140c25b30_47 s_1401279b0_32
#define s_140c25b30_48 s_1401279b0_32
#define s_140c268e0_16 s_140384c90_32
#define s_140c268e0_32 s_140384c90_32
#define s_140c26910_33 s_1400065c0_32
#define s_140c26980_34 s_140974f70_0
#define s_140c26a70_32 s_14000e2a0_40
#define s_140c26a70_33 s_140001440_32
#define s_140c26a70_34 s_140001440_32
#define s_140c26cd0_33 s_140001440_32
#define s_140c26cd0_34 s_140185da0_0
#define s_140c26cd0_38 s_140a2f140_36
#define s_140c27190_0 s_140c27170_0
#define s_144e258f0_0 s_1400016d0_33

#define FD_SLOTS_class_14662c270 FD_SLOTS_class_1461d2110
struct class_14662c270_vtbl { FD_SLOTS_class_14662c270 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662c270_vtbl) == 288, "");
#define FD_FIELDS_class_14662c270 FD_FIELDS_class_1461d2110
struct class_14662c270 { union { struct class_14662c270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662c270 
#ifdef __cplusplus
int32_t vf29(); struct class_14662c270 * ctor(uint64_t a2); struct class_14662c270 * deleting_dtor(uint32_t a2); struct s_140318010_0 * vf33(); uint128_t vf1(); uint64_t vf15(int32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662c270) == 1640, "");
struct s_140c25b30_33 {
    uint8_t _pad_0x0[1484];
    union { uint32_t f0x5cc_32; float f0x5cc_f32; };
    uint8_t _pad_0x5d0[32];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    uint8_t _pad_0x5f4[84];
    uint32_t f0x648_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25b30_33) == 1612, "");
struct s_140c25b30_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25b30_34) == 24, "");
struct s_140c25b30_35 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[48];
    uint64_t f0x4c_64;
    uint8_t _pad_0x54[8];
    uint64_t f0x5c_64;
    uint8_t _pad_0x64[4];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25b30_35) == 124, "");
struct s_140c25b30_38 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25b30_38) == 248, "");
struct s_140c26840_1 {
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[67];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26840_1) == 224, "");
struct s_140c26910_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26910_32) == 20, "");
struct s_140c26cd0_37 {
    uint8_t _pad_0x0[1484];
    uint32_t f0x5cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26cd0_37) == 1488, "");
struct s_140c27120_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[696];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27120_32) == 720, "");
struct s_140c27170_0 {
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27170_0) == 200, "");
#define s_140c25b30_36 class_1461f7650
#define s_140c25b30_32 class_1465fb480
#define s_140c26cd0_32 class_1465fb480

struct class_14662c270;
struct s_140c26840_1;
struct s_140c27170_0;
struct s_140c27170_0;
struct s_1400016d0_33;

float sub_140c26820(uint32_t a1);
int8_t sub_140c26840(uint32_t a1, struct s_140c26840_1 *a2);
uint128_t sub_140c26890(uint32_t a1);
void sub_140c268e0(uint32_t a1);
float sub_140c26910(uint32_t a1, void *a2);
void sub_140c26980(struct class_14662c270 *a1);
void sub_140c26a70(struct class_14662c270 *a1);
void sub_140c26cd0(struct class_14662c270 *a1);
int32_t sub_140c27120(uint32_t a1);
int32_t sub_140c27150(uint64_t a1, struct s_140c27170_0 *a2);
int32_t sub_140c27170(struct s_140c27170_0 *a1, struct s_144e258f0_0 *a2);
int32_t sub_140c27190(struct s_140c27190_0 *a1, struct s_144e258f0_0 *a2);

#ifdef __cplusplus
}
#endif
