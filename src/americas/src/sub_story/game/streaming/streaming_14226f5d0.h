#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_142272760_0 s_140fafca0_0
#define s_142271580_0 s_140fafce0_0
#define s_14226f690_0 s_140fafce0_32
#define s_14226f5d0_1 s_14006be10_32
#define s_14226f760_0 s_14192c4f0_32
#define s_14226f7b0_1 s_14006be10_32
#define s_14226f8e0_1 s_14006be10_32
#define s_14226fb30_32 s_140001550_32
#define s_14226fb30_33 s_140001550_33
#define s_14226fb30_34 s_140001550_33
#define s_14226ff10_32 s_140001550_32
#define s_14226ff10_33 s_140001550_33
#define s_142271250_0 s_14015e250_0
#define s_142271910_0 s_141317440_35
#define s_142271a60_0 s_141317440_35
#define s_142272370_0 s_140a58ba0_33
#define s_1422723d0_0 s_140a58ba0_33
#define s_1422725a0_32 s_14225b870_32
#define s_142272610_32 s_14225b870_32
#define s_142272670_32 s_14018ce40_0
#define s_1422726c0_32 s_14018ce40_0
#define s_142272710_32 s_14018ce40_0
#define s_142272760_32 s_14001a900_38
#define s_142272760_33 s_140003fc0_36
#define s_142272920_2 s_1403d3dd0_33
#define s_145727160_0 s_142271fc0_0
#define s_1459f27d0_0 s_142271fc0_0

#define FD_SLOTS_class_1461977a8 FD_SLOTS_class_146187b70
struct class_1461977a8_vtbl { FD_SLOTS_class_1461977a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461977a8_vtbl) == 16, "");
#define FD_SLOTS_class_1461977b8 FD_SLOTS_class_146187b70
struct class_1461977b8_vtbl { FD_SLOTS_class_1461977b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461977b8_vtbl) == 16, "");
#define FD_SLOTS_class_1461977c8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1461977c8_vtbl { FD_SLOTS_class_1461977c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461977c8_vtbl) == 16, "");
#define FD_SLOTS_class_1461977d8 FD_SLOTS_class_146187b70
struct class_1461977d8_vtbl { FD_SLOTS_class_1461977d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461977d8_vtbl) == 16, "");
#define FD_SLOTS_class_1461977e8 FD_SLOTS_class_146187b70
struct class_1461977e8_vtbl { FD_SLOTS_class_1461977e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461977e8_vtbl) == 16, "");
#define FD_SLOTS_class_1461977f8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1461977f8_vtbl { FD_SLOTS_class_1461977f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461977f8_vtbl) == 16, "");
#define FD_SLOTS_class_146197808 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146197808_vtbl { FD_SLOTS_class_146197808 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197808_vtbl) == 16, "");
#define FD_FIELDS_class_1461977a8 FD_FIELDS_class_146187b70
struct class_1461977a8 { union { struct class_1461977a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461977a8 
#ifdef __cplusplus
struct class_1461977a8 * ctor(struct s_14006be10_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461977a8) == 4232, "");
#define FD_FIELDS_class_1461977b8 FD_FIELDS_class_146187b70
struct class_1461977b8 { union { struct class_1461977b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461977b8 
#ifdef __cplusplus
struct class_1461977b8 * ctor(struct s_14006be10_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461977b8) == 4232, "");
#define FD_FIELDS_class_1461977c8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[96]; \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[16]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[128]; \
            uint64_t f0x88_64; \
        }; \
    };
struct class_1461977c8 { union { struct class_1461977c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461977c8 
#ifdef __cplusplus
int32_t vf1(void *a2, uint32_t a3); struct class_1461977c8 * ctor(uint32_t a2); struct class_1461977c8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461977c8) == 160, "");
#define FD_FIELDS_class_1461977d8 FD_FIELDS_class_146187b70
struct class_1461977d8 { union { struct class_1461977d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461977d8 
#ifdef __cplusplus
int8_t vf1(void *a2, uint32_t a3); struct class_1461977d8 * ctor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461977d8) == 4232, "");
#define FD_FIELDS_class_1461977e8 FD_FIELDS_class_146187b70
struct class_1461977e8 { union { struct class_1461977e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461977e8 
#ifdef __cplusplus
int8_t vf1(void *a2, uint32_t a3); struct class_1461977e8 * ctor(uint8_t a2, float a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461977e8) == 4232, "");
#define FD_FIELDS_class_1461977f8 \
    uint8_t _pad_0x8[120]; \
    union { uint32_t f0x80_32; float f0x80_f32; }; \
    union { uint32_t f0x84_32; float f0x84_f32; }; \
    uint8_t f0x88_8;
struct class_1461977f8 { union { struct class_1461977f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461977f8 
#ifdef __cplusplus
int8_t vf1(void *a2, uint32_t a3); struct class_1461977f8 * ctor(uint8_t a2, float a3, float a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461977f8) == 137, "");
#define FD_FIELDS_class_146197808 \
    uint8_t _pad_0x8[120]; \
    union { uint32_t f0x80_32; float f0x80_f32; }; \
    union { uint32_t f0x84_32; float f0x84_f32; }; \
    uint8_t f0x88_8;
struct class_146197808 { union { struct class_146197808_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146197808 
#ifdef __cplusplus
int8_t vf1(void *a2, uint32_t a3); struct class_146197808 * ctor(uint8_t a2, float a3, float a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146197808) == 137, "");
struct s_1422706a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[48];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[120];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[108];
            uint32_t f0x154_32;
            uint8_t _pad_0x158[4];
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint16_t f0x15c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422706a0_0) == 350, "");
struct s_142270930_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[336];
    uint32_t f0x158_32;
    uint8_t f0x15c_8;
    uint8_t _pad_0x15d[3];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142270930_0) == 353, "");
struct s_142270ad0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[87];
    uint8_t f0xbf_8;
    uint8_t _pad_0xc0[28];
    uint64_t f0xdc_64;
    uint8_t _pad_0xe4[87];
    uint8_t f0x13b_8;
    uint8_t _pad_0x13c[24];
    uint64_t f0x154_64;
    uint16_t f0x15c_16;
    uint8_t _pad_0x15e[1];
    uint16_t f0x15f_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142270ad0_0) == 353, "");
struct s_142270e60_0 {
    uint8_t _pad_0x0[328];
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142270e60_0) == 336, "");
struct s_142270f20_0 {
    uint8_t _pad_0x0[336];
    union { uint32_t f0x150_32; float f0x150_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142270f20_0) == 340, "");
struct s_142271420_0 {
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[93];
    uint8_t f0xbd_8;
    uint8_t _pad_0xbe[26];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[93];
    uint8_t f0x139_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142271420_0) == 314, "");
struct s_142271cb0_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[21];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142271cb0_0) == 28, "");
struct s_142271fc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[424];
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[28];
            uint32_t f0x1c8_32;
            uint32_t f0x1cc_32;
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[28];
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint32_t f0x200_32;
            uint32_t f0x204_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[468];
            uint64_t f0x1d4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142271fc0_0) == 520, "");
struct s_1422725a0_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422725a0_0) == 376, "");
struct s_142272610_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142272610_0) == 376, "");
struct s_142272670_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142272670_0) == 376, "");
struct s_1422726c0_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422726c0_0) == 376, "");
struct s_142272710_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142272710_0) == 376, "");
#define s_1422706a0_32 class_146187b70

struct class_146187b70;
struct class_1461977a8;
struct class_1461977b8;
struct class_1461977c8;
struct class_1461977d8;
struct class_1461977e8;
struct class_1461977f8;
struct class_146197808;
struct s_14006be10_32;
struct s_14192c4f0_32;
struct s_14006be10_32;
struct s_14006be10_32;
struct s_1422706a0_0;
struct s_142270930_0;
struct s_142270ad0_0;
struct s_142270e60_0;
struct s_142270f20_0;
struct s_14015e250_0;
struct s_142271420_0;
struct s_140fafce0_0;
struct s_141317440_35;
struct s_141317440_35;
struct s_142271cb0_0;
struct s_142271fc0_0;
struct s_140a58ba0_33;
struct s_140a58ba0_33;
struct s_1422725a0_0;
struct s_142272610_0;
struct s_142272670_0;
struct s_1422726c0_0;
struct s_142272710_0;
struct s_140fafca0_0;
struct s_1403d3dd0_33;
struct s_142271fc0_0;
struct s_142271fc0_0;

extern const uint8_t g_1461977a8[];
extern const uint8_t g_1461977b8[];
extern const uint8_t g_1461977c8[];
extern const uint8_t g_1461977d8[];
extern const uint8_t g_1461977e8[];
extern const uint8_t g_1461977f8[];
extern const uint8_t g_146197808[];
extern const uint8_t g_146197d20[];
extern const uint8_t g_146197d40[];
extern const uint8_t g_146198268[];
extern const uint8_t g_14619b3e0[];
extern const uint8_t g_14619b3f0[];
extern uint32_t g_147455560;
extern uint32_t g_147455564;
extern uint32_t g_147455568;
extern uint32_t g_14745556c;
extern uint32_t g_147455634;
extern uint32_t g_147455638;

int32_t class_146198268__vf1(uint64_t a1, struct s_14226f760_0 *a2, uint32_t a3);
void sub_14226f760(struct s_14226f760_0 *a1, float a2);
struct class_146187b70 *sub_14226f830(struct class_146187b70 *a1, uint32_t a2);
int32_t class_1461977a8__vf1(uint64_t a1, struct s_14226f760_0 *a2, uint32_t a3);
int32_t class_1461977b8__vf1(uint64_t a1, struct s_14226f760_0 *a2, uint32_t a3);
void sub_14226fa30(void *a1, uint8_t a2, float a3);
void sub_14226fef0(void *a1, uint8_t a2, void *a3);
void sub_14226ff10(void *a1, uint64_t a2);
struct class_146187b70 *sub_142270180(struct class_146187b70 *a1, uint32_t a2);
void sub_142270260(void *a1, uint8_t a2, float a3);
struct class_146187b70 *sub_1422703f0(struct class_146187b70 *a1, uint32_t a2);
void sub_1422704c0(void *a1, uint8_t a2, float a3);
void sub_1422705f0(void *a1, uint8_t a2, float a3);
int32_t sub_142270640(uint32_t a1);
int32_t sub_142270660(uint32_t a1);
int32_t sub_142270680(uint32_t a1);
void sub_1422706a0(struct s_1422706a0_0 *a1);
void sub_1422708e0(void *a1, uint8_t a2, uint32_t a3);
void sub_142270930(struct s_142270930_0 *a1, uint8_t a2);
void sub_142270a80(void *a1);
void sub_142270ac0(void *a1);
void sub_142270ad0(struct s_142270ad0_0 *a1);
void sub_142270e60(struct s_142270e60_0 *a1, uint32_t a2);
void sub_142270f20(struct s_142270f20_0 *a1, uint32_t a2);
void sub_142270f80(void *a1, uint8_t a2, uint8_t a3);
void sub_142270fd0(void *a1, uint8_t a2, uint8_t a3);
void sub_142271020(void *a1, uint8_t a2, uint32_t a3);
void sub_142271060(void *a1, uint8_t a2, uint8_t a3);
void sub_1422710b0(void *a1, uint8_t a2, float a3);
void sub_142271100(void *a1, uint8_t a2, float a3);
void sub_142271110(void *a1, uint32_t a2, float a3);
void sub_1422711d0(void *a1, uint8_t a2, uint8_t a3, float a4);
void sub_142271250(struct s_142271250_0 *a1);
void sub_142271260(void *a1, uint8_t a2, uint8_t a3);
void sub_142271290(void *a1, uint8_t a2, float a3);
void sub_1422712e0(void *a1, uint8_t a2, uint8_t a3);
void sub_142271330(void *a1, uint8_t a2, void *a3);
void sub_142271350(void *a1, uint8_t a2, uint8_t a3);
void sub_1422713a0(void *a1, uint8_t a2, uint128_t a3, uint128_t a4);
void sub_142271420(struct s_142271420_0 *a1);
void sub_142271580(struct s_142271580_0 *a1);
void sub_142271910(struct s_142271910_0 *a1, uint64_t a2, uint128_t a3);
void sub_142271a60(struct s_142271a60_0 *a1, uint64_t a2, uint128_t a3);
void sub_142271bb0(struct s_142270ad0_0 *a1);
void sub_142271bc0(struct s_1459f27d0_0 *a1);
void sub_142271be0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7);
void sub_142271c80(struct s_145727160_0 *a1, uint8_t a2, uint32_t a3);
int32_t sub_142271cb0(struct s_142271cb0_0 *a1);
int32_t sub_142271d10(uint32_t a1);
int32_t sub_142271d50(uint32_t a1);
int32_t sub_142271d90(uint32_t a1);
void sub_142271dd0(void *a1, uint8_t a2, uint32_t a3, void *a4, uint8_t a5);
void sub_142271e30(void *a1, uint8_t a2, uint32_t a3);
void sub_142271e60(void *a1);
void sub_142271e70(uint32_t a1);
void sub_142271f10(void *a1, uint32_t a2);
void sub_142271f20(uint32_t a1);
void sub_142271fc0(struct s_142271fc0_0 *a1, uint32_t a2);
void sub_142271fe0(void *a1);
void sub_142271ff0(void *a1, uint32_t a2);
void sub_142272000(void);
void sub_1422720e0(uint32_t a1, uint32_t a2);
void sub_1422721f0(uint32_t a1);
void sub_1422722a0(uint32_t a1);
void sub_142272330(uint8_t a1);
void sub_142272340(void *a1, uint8_t a2);
void sub_142272350(uint8_t a1);
void sub_142272370(struct s_142272370_0 *a1, uint8_t a2, uint8_t a3);
void sub_142272390(uint8_t a1, uint128_t a2, uint128_t a3, void *a4);
void sub_1422723d0(struct s_1422723d0_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint64_t a5);
void sub_142272490(uint32_t a1, uint8_t a2, uint128_t a3, float a4, uint8_t a5);
void sub_1422724c0(void *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6);
void sub_142272560(uint32_t a1);
struct s_142272760_0 *sub_142272570(struct s_142272760_0 *a1, uint32_t a2);
uint64_t sub_1422725a0(struct s_1422725a0_0 *a1);
uint64_t sub_142272610(struct s_142272610_0 *a1);
int8_t sub_142272670(struct s_142272670_0 *a1);
int8_t sub_1422726c0(struct s_1422726c0_0 *a1);
uint64_t sub_142272710(struct s_142272710_0 *a1);
void sub_142272760(struct s_142272760_0 *a1);
void sub_142272920(struct s_145727160_0 *a1, uint8_t a2, struct s_142272920_2 *a3);
void sub_142272a10(void *a1, uint8_t a2, uint32_t a3);
void sub_142272a20(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
