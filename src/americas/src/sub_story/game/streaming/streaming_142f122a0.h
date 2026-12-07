#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#define s_142f12500_0 s_14080bcf0_32
#define s_142f12540_1 s_14080bcf0_32
#define s_142f12470_32 s_140001830_35
#define s_142f12480_32 s_140003730_35
#define s_142f12490_32 s_140057c80_38
#define s_142f12880_0 s_142f126e0_2
#define s_142f12880_33 s_14225d170_0
#define s_142f12cb0_0 s_14006a130_0
#define s_142f12cf0_0 s_14006a130_0
#define s_142f13000_0 s_140005030_32
#define s_142f13050_32 s_140040480_0
#define s_142f13060_34 s_140001830_35
#define s_142f13060_35 s_140150ab0_32
#define s_142f13060_36 s_140150ab0_32
#define s_142f13060_37 s_140014c60_34
#define s_142f131b0_34 s_140001830_35
#define s_142f131b0_35 s_140150ab0_32
#define s_142f131b0_36 s_140150ab0_32
#define s_142f131b0_37 s_140014c60_34
#define s_142f13370_1 s_142350ba0_1
#define s_142f133f0_32 s_140014c20_0
#define s_142f13400_2 s_140001140_32

#define FD_SLOTS_class_14639f930 FD_SLOTS_class_14639fcd0 \
    fn_t vf26; \
    fn_t vf27;
struct class_14639f930_vtbl { FD_SLOTS_class_14639f930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639f930_vtbl) == 224, "");
#define FD_SLOTS_class_14639fa10 FD_SLOTS_class_14639f930
struct class_14639fa10_vtbl { FD_SLOTS_class_14639fa10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639fa10_vtbl) == 224, "");
#define FD_SLOTS_class_1463aaca0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463aaca0_vtbl { FD_SLOTS_class_1463aaca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aaca0_vtbl) == 32, "");
#define FD_FIELDS_class_14639f930 FD_FIELDS_class_14639fcd0 \
    uint64_t f0x18_64;
struct class_14639f930 { union { struct class_14639f930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639f930 
#ifdef __cplusplus
struct class_14639f930 * ctor(void *a2); struct class_14639f930 * deleting_dtor(uint32_t a2); struct class_1467165d0 * vf21(struct class_1467165d0 *a2); void * vf22(void *a2); void * vf23(void *a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639f930) == 32, "");
#define FD_FIELDS_class_14639fa10 FD_FIELDS_class_14639f930 \
    uint8_t _pad_0x20[8]; \
    union { uint64_t f0x28_64; struct class_14639fa10 *f0x28_p; }; \
    uint8_t _pad_0x30[8]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;
struct class_14639fa10 { union { struct class_14639fa10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639fa10 
#ifdef __cplusplus
struct class_14639fa10 * ctor(struct class_1463aacc0 *a2); struct class_14639fa10 * deleting_dtor(uint32_t a2); void dtor(); void vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639fa10) == 80, "");
#define FD_FIELDS_class_1463aaca0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_1463aaca0 { union { struct class_1463aaca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aaca0 
#ifdef __cplusplus
struct class_14639f930 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aaca0) == 32, "");
struct s_142f126e0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[39];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[36];
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[16];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint32_t f0xcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f126e0_2) == 212, "");
struct s_142f12880_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[39];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[56];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f12880_32) == 212, "");
struct s_142f12880_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f12880_34) == 76, "");
struct s_142f12d30_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[39];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint64_t f0xcc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f12d30_32) == 212, "");
struct s_142f13050_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f13050_0) == 60, "");
struct s_142f13060_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f13060_32) == 32, "");
struct s_142f13060_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f13060_33) == 41, "");
struct s_142f13060_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f13060_38) == 24, "");
struct s_142f131b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f131b0_0) == 56, "");
struct s_142f131b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f131b0_32) == 32, "");
struct s_142f131b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f131b0_33) == 41, "");
struct s_142f131b0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f131b0_38) == 24, "");
struct s_142f13310_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f13310_0) == 24, "");
struct s_142f133f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f133f0_0) == 16, "");

struct class_14639f930;
struct class_14639fa10;
struct class_14639fcd0;
struct class_1463a7c80;
struct class_1463aaca0;
struct class_1463aacc0;
struct class_14659e650;
struct class_1467165d0;
struct s_1400947e0_0;
struct s_14080bcf0_32;
struct s_14080bcf0_32;
struct s_142f126e0_2;
struct s_142f126e0_2;
struct s_14006a130_0;
struct s_14006a130_0;
struct s_140005030_32;
struct s_142f13050_0;
struct s_142f131b0_0;
struct s_142f13310_0;
struct s_142350ba0_1;
struct s_142f133f0_0;
struct s_140001140_32;

extern const uint8_t g_14639f930[];
extern const uint8_t g_14639fa10[];
extern const uint8_t g_1463aaca0[];
extern uint64_t g_146a630c0;

struct class_14659e650 *class_1463aacc0__vf2(void);
void *class_14639f930__vf10(uint64_t a1, void *a2);
struct class_1467165d0 *class_14639fcd0__vf19(uint64_t a1, struct class_1467165d0 *a2);
void *class_14639fcd0__vf24(uint64_t a1, void *a2);
void *class_14639fcd0__vf25(uint64_t a1, void *a2);
void sub_142f12500(struct s_142f12500_0 *a1, struct class_1467165d0 *a2, uint64_t a3);
void sub_142f12540(struct class_1467165d0 *a1, struct s_142f12540_1 *a2, uint64_t a3, uint64_t a4);
void sub_142f12880(struct s_142f12880_0 *a1);
int8_t sub_142f12cb0(struct s_142f12cb0_0 *a1);
void sub_142f12cf0(struct s_142f12cf0_0 *a1);
void *sub_142f12d30(void *a1);
void sub_142f12f30(struct class_1467165d0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
int8_t sub_142f13000(struct s_142f13000_0 *a1, struct s_1400947e0_0 *a2);
int32_t sub_142f13050(struct s_142f13050_0 *a1);
void sub_142f131b0(struct s_142f131b0_0 *a1);
struct s_142f13310_0 *sub_142f132e0(uint64_t a1);
struct s_142f13310_0 *sub_142f13310(struct s_142f13310_0 *a1, uint64_t a2);
uint64_t sub_142f13370(uint64_t a1, struct s_142f13370_1 *a2);
void *sub_142f133e0(void *a1, void *a2);
void *sub_142f133f0(struct s_142f133f0_0 *a1, void *a2);
void *class_14639fcd0__vf21(uint64_t a1, void *a2, struct s_142f13400_2 *a3);
struct class_1463aaca0 *sub_142f13450(void);
void sub_142f13490(uint64_t a1, struct class_1463aaca0 *a2);

#ifdef __cplusplus
}
#endif
