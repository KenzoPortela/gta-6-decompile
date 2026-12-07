#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141829f60.h"
#define s_14054a180_0 s_1400016d0_33
#define s_140549e40_1 s_140058f30_0
#define s_14054a2a0_0 s_1404d49a0_0
#define s_14054a370_0 s_1404d49a0_0
#define s_14054ac40_0 s_1404d49a0_0
#define s_140549df0_0 s_140549d80_0
#define s_140549ff0_0 s_140549eb0_0
#define s_14054a400_0 s_140549eb0_0
#define s_14054aac0_0 s_140549eb0_0
#define s_140549eb0_32 s_14001a900_38
#define s_140549eb0_33 s_140247060_32
#define s_14054a010_32 s_14000bb80_33
#define s_14054a040_32 s_14001a900_38
#define s_14054a040_33 s_140257190_3
#define s_14054a220_0 s_1400cacd0_33
#define s_14054a330_0 s_140006000_32
#define s_14054a370_32 s_140001440_32
#define s_14054a370_33 s_1400179c0_32
#define s_14054a4b0_0 s_14054a480_0
#define s_14054a670_32 s_140001440_34
#define s_14054a850_33 s_140036ff0_33
#define s_14054a850_34 s_140073030_34
#define s_14054aa70_32 s_1401506a0_32
#define s_14054aac0_32 s_140073030_34
#define s_14054aac0_34 s_1400682f0_33
#define s_14054acd0_1 s_140014c20_0
#define s_14054acd0_2 s_140050480_35

#define FD_SLOTS_class_146384d20 FD_SLOTS_class_146384d00
struct class_146384d20_vtbl { FD_SLOTS_class_146384d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384d20_vtbl) == 32, "");
#define FD_SLOTS_class_146384d90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146384d90_vtbl { FD_SLOTS_class_146384d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384d90_vtbl) == 96, "");
#define FD_SLOTS_class_146385e50 FD_SLOTS_class_146384d90
struct class_146385e50_vtbl { FD_SLOTS_class_146385e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385e50_vtbl) == 96, "");
#define FD_FIELDS_class_146384d20 FD_FIELDS_class_146384d00 \
    uint8_t _pad_0x40[32];
struct class_146384d20 { union { struct class_146384d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384d20 
#ifdef __cplusplus
struct class_146384d20 * ctor(); struct class_146384d20 * deleting_dtor(uint32_t a2); struct class_146385e50 * vf2(struct s_140014c20_0 *a2, struct s_140050480_35 *a3, uint16_t a4, uint16_t a5); struct s_1457ca170_16 * vf1(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384d20) == 96, "");
#define FD_FIELDS_class_146384d90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            union { uint64_t f0x10_64; struct class_146384d20 *f0x10_p; }; \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint16_t f0x1e_16; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[8]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64; \
            uint64_t f0x90_64; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint16_t f0xa8_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[135]; \
            uint8_t f0x8f_8; \
        }; \
    };
struct class_146384d90 { union { struct class_146384d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384d90 
#ifdef __cplusplus
struct class_146384d90 * ctor(struct s_140014c20_0 *a2, struct s_140050480_35 *a3, struct class_146384d20 *a4, uint16_t a5, uint16_t a6); uint64_t vf10(uint32_t a2); uint64_t vf11(); void vf9(struct s_1400016d0_33 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384d90) == 170, "");
#define FD_FIELDS_class_146385e50 FD_FIELDS_class_146384d90 \
    uint8_t _pad_0xaa[6]; \
    uint8_t f0xb0_8; \
    uint8_t _pad_0xb1[7];
struct class_146385e50 { union { struct class_146385e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385e50 
#ifdef __cplusplus
struct class_146385e50 * deleting_dtor(uint32_t a2); struct s_140d59300_16 * vf5(struct s_140d59300_1 *a2); uint64_t vf10(uint32_t a2); uint64_t vf11(); void vf8(struct s_140001550_33 *a2, struct s_140003fc0_0 *a3); void vf9(struct s_1400016d0_33 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385e50) == 184, "");
struct s_140549d80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549d80_0) == 52, "");
struct s_140549dc0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549dc0_0) == 76, "");
struct s_140549e40_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549e40_0) == 76, "");
struct s_140549eb0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549eb0_0) == 56, "");
struct s_14054a040_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a040_0) == 76, "");
struct s_14054a180_32 {
    uint8_t _pad_0x0[22256];
    uint32_t f0x56f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a180_32) == 22260, "");
struct s_14054a180_33 {
    uint8_t _pad_0x0[10920];
    uint64_t f0x2aa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a180_33) == 10928, "");
struct s_14054a240_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[84];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a240_0) == 160, "");
struct s_14054a480_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[80];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[9];
    uint8_t f0xa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a480_0) == 170, "");
struct s_14054a520_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a520_32) == 120, "");
struct s_14054a670_33 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a670_33) == 120, "");
struct s_14054a850_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a850_0) == 72, "");
struct s_14054a850_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a850_32) == 44, "");
struct s_14054aac0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054aac0_33) == 48, "");

struct class_146384d20;
struct class_146384d90;
struct class_146385e50;
struct s_140549d80_0;
struct s_140549dc0_0;
struct s_140549d80_0;
struct s_140549e40_0;
struct s_140058f30_0;
struct s_140549eb0_0;
struct s_140549eb0_0;
struct s_14054a040_0;
struct s_1400016d0_33;
struct s_1400cacd0_33;
struct s_14054a240_0;
struct s_1404d49a0_0;
struct s_140006000_32;
struct s_1404d49a0_0;
struct s_140549eb0_0;
struct s_14054a480_0;
struct s_14054a480_0;
struct s_14054a850_0;
struct s_140549eb0_0;
struct s_1404d49a0_0;
struct s_140014c20_0;
struct s_140050480_35;

extern const uint8_t g_146384d90[];
extern const uint8_t g_146385e50[];
extern uint8_t g_14a01f1f4[];
extern uint32_t g_14a01f2f4;
extern uint8_t g_14a210c64[];
extern uint8_t g_14a4a7d48[];

void sub_140549cd0(struct s_140549e40_1 *a1);
void sub_140549d80(struct s_140549d80_0 *a1);
void sub_140549dc0(struct s_140549dc0_0 *a1);
void sub_140549df0(struct s_140549df0_0 *a1, struct s_140549e40_1 *a2);
void sub_140549e40(struct s_140549e40_0 *a1, struct s_140549e40_1 *a2);
void sub_140549eb0(struct s_140549eb0_0 *a1, void *a2);
void sub_140549ff0(struct s_140549ff0_0 *a1, uint32_t a2);
uint64_t sub_14054a010(uint32_t a1);
void sub_14054a040(struct s_14054a040_0 *a1, void *a2);
int32_t sub_14054a180(struct s_14054a180_0 *a1, uint8_t a2);
int32_t sub_14054a220(struct s_14054a220_0 *a1);
void sub_14054a240(struct s_14054a240_0 *a1);
void sub_14054a2a0(struct s_14054a2a0_0 *a1);
uint64_t sub_14054a330(struct s_14054a330_0 *a1);
void sub_14054a370(struct s_14054a370_0 *a1);
void sub_14054a400(struct s_14054a400_0 *a1);
void sub_14054a480(struct s_14054a480_0 *a1);
uint64_t sub_14054a4b0(struct s_14054a4b0_0 *a1);
void sub_14054a850(struct s_14054a850_0 *a1);
int32_t sub_14054aa70(uint32_t a1);
void sub_14054aac0(struct s_14054aac0_0 *a1);
void sub_14054ac40(struct s_14054ac40_0 *a1);

#ifdef __cplusplus
}
#endif
