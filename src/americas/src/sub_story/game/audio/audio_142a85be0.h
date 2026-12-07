#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_142a87a30_2 s_14038adf0_2
#define s_142a86940_1 s_140427a00_1
#define s_142a869f0_3 s_140427a00_1
#define s_142a871e0_1 s_140427a00_1
#define s_142a869f0_32 s_140674320_0
#define s_142a86070_0 s_140003fc0_36
#define s_142a86070_1 s_140052c00_37
#define s_142a868b0_0 s_142a867b0_0
#define s_142a86820_0 s_140003fc0_0
#define s_142a86940_32 s_1400095e0_32
#define s_142a869c0_0 s_1400fbb80_33
#define s_142a869c0_1 s_1400fbb80_33
#define s_142a871e0_0 s_142a869f0_0
#define s_142a87870_0 s_142a869f0_0
#define s_142a869f0_33 s_14029c7e0_0
#define s_142a869f0_34 s_140384900_35
#define s_142a87760_2 s_14005d3e0_0
#define s_142a87810_0 s_1402150f0_33
#define s_142a87870_1 s_14108ca90_42
#define s_142a87b00_32 s_140003fc0_36
#define s_142a87b00_33 s_14031f560_33
#define s_142a881d0_0 s_142a88010_0
#define s_142a88290_0 s_142a88010_0
#define s_142a881d0_32 s_1400c3e00_32
#define s_142a882e0_32 s_140003fc0_36
#define s_142a882e0_33 s_140007210_32
#define s_142a88450_32 s_140004ce0_1
#define s_142a884d0_32 s_14000b8b0_2
#define s_14038adf0_2 s_140005030_32
#define s_140b1fa40_1 s_140007210_32

#define FD_SLOTS_class_146315670 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146315670_vtbl { FD_SLOTS_class_146315670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315670_vtbl) == 88, "");
#define FD_SLOTS_class_146317a90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146317a90_vtbl { FD_SLOTS_class_146317a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146317a90_vtbl) == 64, "");
#define FD_FIELDS_class_146315670 FD_FIELDS_class_146209118
struct class_146315670 { union { struct class_146315670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315670 
#ifdef __cplusplus
struct class_146315670 * ctor(struct class_146318d70 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315670) == 408, "");
#define FD_FIELDS_class_146317a90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_146317a90 { union { struct class_146317a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146317a90 
#ifdef __cplusplus
struct class_146317a90 * vf4(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146317a90) == 32, "");
struct s_142a85bf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[100];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a85bf0_32) == 112, "");
struct s_142a860c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[816];
    uint32_t f0x338_32;
    uint32_t f0x33c_32;
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a860c0_0) == 840, "");
struct s_142a86710_0 {
    uint8_t _pad_0x0[2688];
    uint64_t f0xa80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a86710_0) == 2696, "");
struct s_142a867b0_0 {
    uint8_t _pad_0x0[2616];
    uint32_t f0xa38_32;
    uint32_t f0xa3c_32;
    uint64_t f0xa40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a867b0_0) == 2632, "");
struct s_142a86940_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a86940_0) == 56, "");
struct s_142a869f0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[104];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[3];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[40];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[288];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[2120];
    uint32_t f0xa4c_32;
    uint64_t f0xa50_64;
    uint32_t f0xa58_32;
    uint32_t f0xa5c_32;
    uint64_t f0xa60_64;
    uint32_t f0xa68_32;
    union { uint32_t f0xa6c_32; float f0xa6c_f32; };
    uint32_t f0xa70_32;
    union { uint32_t f0xa74_32; float f0xa74_f32; };
    uint8_t f0xa78_8;
    uint8_t _pad_0xa79[16];
    uint8_t f0xa89_8;
    uint8_t f0xa8a_8;
    uint8_t _pad_0xa8b[1];
    uint32_t f0xa8c_32;
    union { uint32_t f0xa90_32; float f0xa90_f32; };
    uint8_t _pad_0xa94[8];
    union { uint32_t f0xa9c_32; float f0xa9c_f32; };
    union { uint32_t f0xaa0_32; float f0xaa0_f32; };
    uint64_t f0xaa4_64;
    uint64_t f0xaac_64;
    uint8_t _pad_0xab4[76];
    union { uint32_t f0xb00_32; float f0xb00_f32; };
    union { uint32_t f0xb04_32; float f0xb04_f32; };
    union { uint32_t f0xb08_32; float f0xb08_f32; };
    union { uint32_t f0xb0c_32; float f0xb0c_f32; };
    union { uint32_t f0xb10_32; float f0xb10_f32; };
    uint8_t _pad_0xb14[4];
    union { uint32_t f0xb18_32; float f0xb18_f32; };
    uint8_t _pad_0xb1c[124];
    uint64_t f0xb98_64;
    uint16_t f0xba0_16;
    uint8_t _pad_0xba2[22];
    uint32_t f0xbb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a869f0_0) == 3004, "");
struct s_142a87b00_0 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a87b00_0) == 880, "");
struct s_142a88010_0 {
    uint8_t _pad_0x0[824];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[4];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[72];
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a88010_0) == 928, "");
struct s_142a882e0_0 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a882e0_0) == 880, "");
#define s_142a85bf0_0 class_1461a5c80
#define s_142a85fc0_0 class_1461a5c80
#define s_142a87fc0_0 class_1461a5c80
#define s_142a87a60_0 class_1462eb9d0
#define s_142a87d90_0 class_1462eb9d0
#define s_142a87de0_0 class_1462eb9d0
#define s_142a87e30_0 class_1462eb9d0
#define s_142a879a0_0 class_1463155f0
#define s_142a87be0_0 class_1463155f0
#define s_142a87cc0_0 class_1463155f0
#define s_142a87d20_0 class_1463155f0
#define s_142a87d40_0 class_1463155f0

struct class_1462eb9d0;
struct class_1463155f0;
struct class_146315670;
struct class_146317a90;
struct class_146318d70;
struct s_140005030_32;
struct s_140787a70_0;
struct s_140007210_32;
#define s_142a85bf0_0 class_1461a5c80
struct class_1461a5c80;
#define s_142a85fc0_0 class_1461a5c80
struct class_1461a5c80;
struct s_140003fc0_36;
struct s_140052c00_37;
struct s_142a860c0_0;
struct s_142a86710_0;
struct s_142a867b0_0;
struct s_140003fc0_0;
struct s_142a867b0_0;
struct s_142a86940_0;
struct s_140427a00_1;
struct s_1400fbb80_33;
struct s_1400fbb80_33;
struct s_142a869f0_0;
struct s_140427a00_1;
struct s_142a869f0_0;
struct s_140427a00_1;
struct s_14005d3e0_0;
struct s_1402150f0_33;
struct s_142a869f0_0;
struct s_14108ca90_42;
struct s_140005030_32;
struct s_142a87b00_0;
#define s_142a87fc0_0 class_1461a5c80
struct class_1461a5c80;
struct s_142a88010_0;
struct s_142a88010_0;
struct s_142a88010_0;
struct s_142a882e0_0;

extern const uint8_t g_146315670[];
extern const uint8_t g_146317a90[];
extern uint32_t g_1474584a0;
extern uint32_t g_1474584a4;

void *sub_142a85be0(void);
uint64_t sub_142a85bf0(struct s_142a85bf0_0 *a1, int32_t a2);
uint64_t sub_142a85fb0(void *a1, uint32_t a2);
void sub_142a85fc0(struct s_142a85fc0_0 *a1, void *a2, uint32_t a3);
int32_t sub_142a86070(struct s_142a86070_0 *a1, struct s_142a86070_1 *a2);
void *sub_142a86090(void *a1, uint32_t a2);
void sub_142a860b0(void *a1);
void sub_142a860c0(struct s_142a860c0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
int8_t class_146315670__vf7(uint64_t a1, void *a2);
void *class_146315670__vf8(uint64_t a1, void *a2);
void sub_142a86700(void *a1);
void sub_142a86710(struct s_142a86710_0 *a1, void *a2, uint64_t a3);
void sub_142a86780(void *a1, void *a2);
void sub_142a867b0(struct s_142a867b0_0 *a1, uint32_t a2);
void sub_142a86820(struct s_142a86820_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_142a868b0(struct s_142a868b0_0 *a1, uint32_t a2);
int8_t sub_142a86910(void *a1, int32_t a2);
void sub_142a86930(void *a1, void *a2, void *a3);
int8_t sub_142a86940(struct s_142a86940_0 *a1, struct s_142a86940_1 *a2);
void sub_142a869c0(struct s_142a869c0_0 *a1, struct s_142a869c0_1 *a2);
int32_t sub_142a869f0(struct s_142a869f0_0 *a1, struct s_140b1fa40_1 *a2, void *a3, struct s_142a869f0_3 *a4, uint64_t a5, uint64_t a6);
int8_t sub_142a871e0(struct s_142a871e0_0 *a1, struct s_142a871e0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);
void sub_142a87760(void *a1, void *a2, struct s_142a87760_2 *a3);
void sub_142a87810(struct s_142a87810_0 *a1, uint16_t a2, void *a3, uint32_t a4);
int8_t sub_142a87870(struct s_142a87870_0 *a1, struct s_142a87870_1 *a2);
int8_t sub_142a878e0(void *a1, void *a2, void *a3);
void sub_142a879a0(struct class_1463155f0 *a1, float a2, float a3);
void sub_142a87a30(struct class_1463155f0 *a1, void *a2, struct s_142a87a30_2 *a3);
void sub_142a87a60(struct class_1463155f0 *a1, uint64_t a2, struct s_14038adf0_2 *a3);
void sub_142a87b00(struct s_142a87b00_0 *a1, uint64_t a2, struct s_14038adf0_2 *a3);
void sub_142a87be0(struct class_1463155f0 *a1, float a2, uint128_t a3);
void sub_142a87cc0(struct class_1463155f0 *a1, uint8_t a2);
int32_t sub_142a87d20(struct class_1463155f0 *a1);
void sub_142a87d40(struct class_1463155f0 *a1, uint32_t a2);
void sub_142a87d90(struct class_1462eb9d0 *a1);
void sub_142a87de0(struct class_1462eb9d0 *a1);
void sub_142a87e30(struct class_1462eb9d0 *a1);
void sub_142a87f30(void *a1, uint8_t a2, struct s_140787a70_0 *a3, void *a4);
void sub_142a87fc0(struct s_142a87fc0_0 *a1);
void sub_142a88010(struct s_142a88010_0 *a1, void *a2, uint32_t a3);
int32_t sub_142a881d0(struct s_142a881d0_0 *a1, uint32_t a2);
void sub_142a88290(struct s_142a88290_0 *a1, void *a2);
int32_t sub_142a882e0(struct s_142a882e0_0 *a1);
int8_t class_146317a90__vf0(uint64_t a1, void *a2);
void *class_146317a90__vf1(uint64_t a1, void *a2);
void *class_146317a90__vf2(uint64_t a1, void *a2);
void sub_142a88400(void *a1);
void sub_142a88410(void *a1);
int8_t sub_142a88420(uint32_t a1);
int8_t sub_142a88450(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_142a884d0(struct s_142a85bf0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
