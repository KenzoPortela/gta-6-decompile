#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#define s_140692c00_35 s_1400016d0_33
#define s_140692f90_32 s_1400016d0_33
#define s_1406947a0_32 s_1400016d0_33
#define s_1406927d0_32 s_1400b1400_32
#define s_140692890_32 s_1400b1400_32
#define s_140692440_32 s_1400b2bd0_32
#define s_140692440_33 s_1400b2bd0_32
#define s_140692440_0 s_1400b3550_1
#define s_140692510_0 s_1400b3550_1
#define s_140692c00_34 s_1400b3550_1
#define s_140692f90_0 s_1400b3550_1
#define s_1406947a0_0 s_1400b3550_1
#define s_140692440_34 s_1401d85a0_36
#define s_1406928e0_32 s_1401eadd0_0
#define s_140692980_32 s_1401eadd0_0
#define s_140692b50_0 s_1401eadd0_0
#define s_140692440_35 s_14003aff0_32
#define s_140692440_36 s_140001440_32
#define s_1406925b0_0 s_1400095e0_32
#define s_140692680_32 s_140001830_35
#define s_140692680_33 s_140150220_38
#define s_140692730_0 s_1400bf940_16
#define s_140692730_32 s_140001550_32
#define s_140692730_33 s_140003a10_33
#define s_140692780_0 s_140004850_16
#define s_140692780_32 s_140001550_32
#define s_140692780_33 s_140003a10_33
#define s_1406927d0_16 s_140007de0_32
#define s_140692820_33 s_140001440_32
#define s_140692c00_32 s_140001830_35
#define s_140692c00_33 s_14003aff0_32
#define s_140692c00_36 s_140050480_35
#define s_140692c00_38 s_1401808c0_33
#define s_140692f90_33 s_140050480_35
#define s_140692f90_35 s_1400065c0_32
#define s_140692f90_36 s_1400065c0_32
#define s_140692f90_37 s_1400317a0_0
#define s_140693410_32 s_140006c10_32
#define s_140693410_33 s_14003aff0_32
#define s_140693410_34 s_140052c00_37
#define s_140693410_35 s_140014c60_34
#define s_140693410_36 s_140106fd0_42
#define s_140693410_37 s_140031a00_38
#define s_140693410_38 s_140003340_34
#define s_140693410_39 s_140019090_34
#define s_140693410_40 s_1402276f0_1
#define s_140693410_41 s_140007210_32
#define s_140693410_42 s_140132610_33
#define s_140693410_43 s_140052c00_37
#define s_140693410_44 s_140082520_32
#define s_140693410_45 s_14002eb40_36
#define s_140693410_46 s_140117a50_0
#define s_140693410_47 s_140005030_32
#define s_140693410_48 s_1400095e0_32
#define s_140693410_49 s_1400095e0_32
#define s_140694620_32 s_140006c10_32
#define s_140694620_33 s_140026830_32
#define s_140694900_0 s_140007b80_0

#define FD_SLOTS_class_1461fb430 FD_SLOTS_class_1461fb310
struct class_1461fb430_vtbl { FD_SLOTS_class_1461fb430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb430_vtbl) == 144, "");
#define FD_SLOTS_class_1465b0ac0 FD_SLOTS_class_1465b08e0 \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_1465b0ac0_vtbl { FD_SLOTS_class_1465b0ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0ac0_vtbl) == 176, "");
#define FD_SLOTS_class_146640840 FD_SLOTS_class_1466481a0
struct class_146640840_vtbl { FD_SLOTS_class_146640840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640840_vtbl) == 24, "");
#define FD_FIELDS_class_1461fb430 FD_FIELDS_class_1461fb310
struct class_1461fb430 { union { struct class_1461fb430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fb430 
#ifdef __cplusplus
int8_t vf7(); struct class_1461fb430 * ctor(void *a2, uint64_t a3, void *a4); struct class_1461fb430 * deleting_dtor(uint32_t a2); uint64_t vf11(); void vf16(struct s_140001550_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb430) == 1640, "");
#define FD_FIELDS_class_1465b0ac0 FD_FIELDS_class_1465b08e0
struct class_1465b0ac0 { union { struct class_1465b0ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b0ac0 
#ifdef __cplusplus
float vf5(); int32_t vf21(); struct class_1465b0ac0 * ctor(struct class_146640840 *a2); struct class_1465b0ac0 * deleting_dtor(uint32_t a2); uint64_t sub_1406949c0(); uint64_t vf15(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0ac0) == 1640, "");
#define FD_FIELDS_class_146640840 FD_FIELDS_class_1466481a0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x48_64; \
        }; \
    };
struct class_146640840 { union { struct class_146640840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640840 
#ifdef __cplusplus
struct class_1465b0ac0 * vf2(); struct class_146640840 * ctor(); struct class_146640840 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640840) == 96, "");
struct s_140692820_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[792];
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140692820_32) == 848, "");
struct s_140692980_33 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint16_t f0x13a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140692980_33) == 316, "");
struct s_140692bd0_0 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[36];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140692bd0_0) == 116, "");
struct s_140692c00_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140692c00_37) == 16, "");
struct s_140692f90_38 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[655];
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140692f90_38) == 696, "");
struct s_1406947a0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[144];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[244];
            uint8_t f0x190_8;
            uint8_t _pad_0x191[39];
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[120];
            uint32_t f0x234_32;
            uint32_t f0x238_32;
            uint32_t f0x23c_32;
            uint64_t f0x240_64;
            uint32_t f0x248_32;
            uint8_t _pad_0x24c[108];
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[108];
            uint32_t f0x328_32;
            uint8_t _pad_0x32c[108];
            uint32_t f0x398_32;
            uint8_t _pad_0x39c[108];
            uint32_t f0x408_32;
            uint32_t f0x40c_32;
            uint32_t f0x410_32;
            uint32_t f0x414_32;
            uint32_t f0x418_32;
            uint32_t f0x41c_32;
            uint32_t f0x420_32;
            uint32_t f0x424_32;
            uint32_t f0x428_32;
            uint32_t f0x42c_32;
            uint32_t f0x430_32;
            uint8_t _pad_0x434[4];
            uint16_t f0x438_16;
            uint8_t _pad_0x43a[18];
            uint32_t f0x44c_32;
            uint64_t f0x450_64;
            uint64_t f0x458_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[400];
            uint32_t f0x190_32;
            uint8_t _pad1_0x194[160];
            uint64_t f0x234_64;
            uint8_t _pad1_0x23c[480];
            uint64_t f0x41c_64;
            uint64_t f0x424_64;
            uint64_t f0x42c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406947a0_33) == 1120, "");
#define s_140692c00_0 class_1461fb430
#define s_140692980_0 class_1461fb4c0
#define s_1406927d0_0 class_1461fb7d0
#define s_140692890_0 class_1461fb7d0
#define s_140692f90_34 class_14633bd40
#define s_1406933f0_1 class_1463e5de0
#define s_1406949c0_0 class_1465b0ac0
#define s_1406949c0_32 class_146640840
#define s_1406949c0_33 class_146640840

struct class_1461fb430;
struct class_1461fb4c0;
struct class_1461fb5e0;
struct class_1461fb7d0;
struct class_146300e48;
struct class_1465b0ac0;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400095e0_32;
struct s_1400bf940_16;
struct s_140004850_16;
struct s_140007de0_32;
struct s_1401eadd0_0;
struct s_140692bd0_0;
#define s_140692c00_0 class_1461fb430
struct class_1461fb430;
struct s_1400b3550_1;
#define s_1406933f0_1 class_1463e5de0
struct class_1463e5de0;
struct s_1400b3550_1;
struct s_140007b80_0;

extern uint64_t g_1492510c8;
extern uint32_t g_1492510d8;
extern uint64_t g_149251178;
extern uint32_t g_149251184;
extern uint64_t g_1492511f8;
extern uint64_t g_149251208;
extern uint32_t g_149251210;

void sub_140692440(struct s_140692440_0 *a1, uint8_t a2);
void sub_140692510(struct s_140692510_0 *a1, uint32_t a2);
void sub_140692570(uint32_t a1, void *a2, uint32_t a3);
void sub_1406925b0(struct s_1406925b0_0 *a1);
void sub_140692610(uint32_t a1, void *a2);
int32_t sub_140692730(struct s_140692730_0 *a1, void *a2);
void sub_140692780(struct s_140692780_0 *a1, void *a2);
struct s_1406927d0_16 *sub_1406927d0(struct class_1461fb7d0 *a1);
uint64_t sub_140692890(struct class_1461fb7d0 *a1);
uint64_t sub_140692980(struct class_1461fb4c0 *a1);
void *sub_140692b40(void *a1, void *a2);
uint128_t sub_140692b50(struct s_140692b50_0 *a1);
void sub_140692bd0(struct s_140692bd0_0 *a1);
uint64_t sub_140692c00(struct s_140692c00_0 *a1);
void sub_140692f90(struct s_140692f90_0 *a1);
void sub_1406933e0(void *a1, uint64_t a2);
void sub_1406933f0(void *a1, struct s_1406933f0_1 *a2);
void sub_140693410(uint64_t a1, uint64_t a2, uint64_t a3);
void *sub_140694620(uint64_t a1, uint8_t a2);
void *sub_1406947a0(struct s_1406947a0_0 *a1);
void sub_140694900(struct s_140694900_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
