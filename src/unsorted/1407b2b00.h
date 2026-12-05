#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140521ee0.h"
#define s_1407b2dc0_32 s_140001440_32
#define s_1407b2ea0_32 s_14006aff0_33
#define s_1407b3fd0_0 s_1407b3290_0
#define s_1407b3e10_32 s_14005b720_33
#define s_1407b4340_0 s_140003fc0_0
#define s_1407b4540_32 s_14005b720_33
#define s_1407b4870_0 s_140014c20_0
#define s_1407b4870_33 s_1400535c0_34
#define s_1407b4980_0 s_140014c20_0
#define s_1407b4980_32 s_140522830_32
#define s_1407b4980_33 s_140231120_98

#define FD_SLOTS_class_14647a810 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall;
struct class_14647a810_vtbl { FD_SLOTS_class_14647a810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a810_vtbl) == 128, "");
#define FD_SLOTS_class_14647a890 FD_SLOTS_class_14647a810
struct class_14647a890_vtbl { FD_SLOTS_class_14647a890 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a890_vtbl) == 128, "");
#define FD_SLOTS_class_14647a910 FD_SLOTS_class_14647a810
struct class_14647a910_vtbl { FD_SLOTS_class_14647a910 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a910_vtbl) == 128, "");
#define FD_SLOTS_class_1465b2580 FD_SLOTS_class_1465b24e0 \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1465b2580_vtbl { FD_SLOTS_class_1465b2580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2580_vtbl) == 128, "");
#define FD_FIELDS_class_14647a810 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[8]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint8_t _pad_0x98[21]; \
            uint64_t f0xad_64; \
            uint8_t _pad_0xb5[19]; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint64_t f0xd0_64; \
            uint8_t _pad_0xd8[8]; \
            uint8_t f0xe0_8; \
            uint8_t f0xe1_8; \
            uint8_t _pad_0xe2[46]; \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
            uint8_t _pad_0x118[1]; \
            uint8_t f0x119_8; \
            uint8_t _pad_0x11a[3]; \
            uint8_t f0x11d_8; \
            uint8_t f0x11e_8; \
            uint8_t f0x11f_8; \
            uint8_t _pad_0x120[8]; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint64_t f0x130_64;  \
            uint8_t _pad_0x138[8]; \
            uint32_t f0x140_32; \
            union { uint32_t f0x144_32; float f0x144_f32; }; \
            union { uint32_t f0x148_32; float f0x148_f32; }; \
            uint32_t f0x14c_32; \
            uint8_t _pad_0x150[8]; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[4]; \
            uint64_t f0x160_64;  \
            uint8_t f0x168_8; \
            uint8_t f0x169_8; \
            uint8_t _pad_0x16a[6]; \
            uint64_t f0x170_64;  \
            uint32_t f0x178_32; \
            uint8_t f0x17c_8; \
            uint8_t f0x17d_8; \
            uint8_t f0x17e_8; \
            uint8_t f0x17f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[120]; \
            uint64_t f0x90_64; \
            uint8_t _pad1_0x98[72]; \
            uint16_t f0xe0_16; \
            uint8_t _pad1_0xe2[70]; \
            uint64_t f0x128_64; \
            uint8_t _pad1_0x130[72]; \
            uint64_t f0x178_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[372]; \
            uint16_t f0x17c_16; \
        }; \
    };
struct class_14647a810 { union { struct class_14647a810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a810 
#ifdef __cplusplus
int32_t vf11(void *a2); int8_t sub_140e561a0(void *a2, void *a3, struct s_140e561a0_3 *a4); int8_t vf10(void *a2, void *a3, struct s_140e561a0_3 *a4); int8_t vf6(); struct class_14647a810 * ctor(); uint128_t sub_1407b3e10(); void * vf12(void *a2); void dtor(); void vf1(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4, uint64_t a5); void vf2(); void vf3(uint32_t a2); void vf7(struct s_140e58d30_1 *a2, struct class_14655f2f0 *a3); void vf9(void *a2, void *a3, struct s_140e53440_32 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647a810) == 384, "");
#define FD_FIELDS_class_14647a890 FD_FIELDS_class_14647a810 \
    uint64_t f0x180_64;
struct class_14647a890 { union { struct class_14647a890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a890 
#ifdef __cplusplus
int32_t vf4(void *a2); int32_t vf5(uint32_t a2, struct class_14670d520 *a3); int8_t vf13(void *a2); int8_t vf6(); struct class_14647a890 * ctor(); struct class_14647a890 * deleting_dtor(uint32_t a2); void * vf14(void *a2, void *a3); void * vf15(void *a2, void *a3); void dtor(); void vf2(); void vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647a890) == 392, "");
#define FD_FIELDS_class_14647a910 FD_FIELDS_class_14647a810 \
    union { uint32_t f0x180_32; float f0x180_f32; }; \
    uint8_t _pad_0x184[28]; \
    uint8_t f0x1a0_8;
struct class_14647a910 { union { struct class_14647a910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a910 
#ifdef __cplusplus
int32_t vf13(); int32_t vf4(void *a2); int8_t vf10(void *a2, void *a3, struct s_1403d2260_32 *a4); int8_t vf5(uint32_t a2, struct class_14670d520 *a3); struct class_14647a910 * ctor(); struct class_14647a910 * deleting_dtor(uint32_t a2); uint128_t vf11(struct s_140e54490_1 *a2); void * vf12(void *a2); void * vf14(void *a2); void * vf15(void *a2, void *a3); void vf1(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647a910) == 417, "");
#define FD_FIELDS_class_1465b2580 FD_FIELDS_class_1465b24e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x285[11]; \
            uint32_t f0x290_32; \
            uint8_t _pad_0x294[4]; \
            uint32_t f0x298_32; \
            uint32_t f0x29c_32; \
            uint64_t f0x2a0_64;  \
            uint64_t f0x2a8_64;  \
            uint32_t f0x2b0_32; \
            uint32_t f0x2b4_32; \
            uint64_t f0x2b8_64;  \
            uint8_t _pad_0x2c0[24]; \
            uint32_t f0x2d8_32; \
            uint32_t f0x2dc_32; \
            uint64_t f0x2e0_64;  \
            uint8_t f0x2e8_8; \
            uint8_t f0x2e9_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x285[99]; \
            uint16_t f0x2e8_16; \
        }; \
    };
struct class_1465b2580 { union { struct class_1465b2580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b2580 
#ifdef __cplusplus
int32_t vf11(); struct class_1465b2580 * vf0(uint32_t a2); void ctor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2580) == 746, "");
struct s_1407b3230_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3230_0) == 64, "");
struct s_1407b3290_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3290_0) == 60, "");
struct s_1407b3d40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[94];
    uint32_t f0xb0_32;
    uint64_t f0xb4_64;
    uint64_t f0xbc_64;
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[3];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3d40_0) == 218, "");
struct s_1407b3dd0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint32_t f0x2d_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3dd0_0) == 49, "");
struct s_1407b4870_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[1008];
            uint32_t f0x43c_32;
            uint8_t _pad_0x440[87];
            uint8_t f0x497_8;
            uint8_t _pad_0x498[2444];
            uint8_t f0xe24_8;
            uint8_t _pad_0xe25[35];
            uint32_t f0xe48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[73];
            uint8_t f0x49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4870_32) == 3660, "");
#define s_1407b3e10_0 class_14647a810
#define s_1407b2ea0_0 class_1465b2580
#define s_1407b3080_0 class_1465b2740
#define s_1407b2b00_32 class_146628a10
#define s_1407b3150_32 class_146628a10
#define s_1407b3e10_33 class_146628a10
#define s_1407b4540_33 class_146628a10
#define s_1407b4790_32 class_146628a10

struct class_14647a810;
struct class_14647a890;
struct class_14647a910;
struct class_1465b24e0;
struct class_1465b2580;
struct class_1465b2740;
#define s_1407b2ea0_0 class_1465b2580
struct class_1465b2580;
struct s_1407b3230_0;
struct s_1407b3290_0;
struct s_1407b3d40_0;
struct s_1407b3dd0_0;
struct s_1407b3290_0;
struct s_140003fc0_0;
struct s_140014c20_0;
struct s_140014c20_0;

extern const uint8_t g_14647a810[];
extern const uint8_t g_14647a890[];
extern const uint8_t g_1465b2580[];
extern const uint8_t g_1465b2740[];
extern uint64_t g_148ef9978;
extern uint64_t g_1499fee40;
extern uint64_t g_1499feeb0;
extern uint64_t g_1499ff420;

void sub_1407b2ea0(struct s_1407b2ea0_0 *a1);
void sub_1407b2f40(uint64_t a1, uint32_t a2, uint32_t a3);
void sub_1407b3080(struct class_1465b2740 *a1);
void sub_1407b3230(struct s_1407b3230_0 *a1);
int32_t sub_1407b3290(struct s_1407b3290_0 *a1);
struct s_1407b3d40_0 *sub_1407b3d40(struct s_1407b3d40_0 *a1);
struct s_1407b3dd0_0 *sub_1407b3dd0(struct s_1407b3dd0_0 *a1);
void sub_1407b3fd0(struct s_1407b3fd0_0 *a1);
void sub_1407b4340(struct s_1407b4340_0 *a1);
void sub_1407b4870(struct s_1407b4870_0 *a1, uint32_t a2);
void sub_1407b4980(struct s_1407b4980_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
