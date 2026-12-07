#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_14041e7b0_32 s_140014c60_34
#define s_14041e860_32 s_140014c20_0
#define s_14041ebd0_16 s_140050480_35
#define s_14041ec20_0 s_14041ebd0_32
#define s_14041ebd0_33 s_140050480_35
#define s_14041ed20_33 s_14005bce0_43
#define s_14041edd0_33 s_140001830_35
#define s_14041edd0_34 s_140007210_32
#define s_14041ef40_32 s_140001550_32
#define s_14041ef40_33 s_140003a10_33

#define FD_SLOTS_class_1466323c0 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7;
struct class_1466323c0_vtbl { FD_SLOTS_class_1466323c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466323c0_vtbl) == 64, "");
#define FD_SLOTS_class_14658da40 FD_SLOTS_class_1466323c0
struct class_14658da40_vtbl { FD_SLOTS_class_14658da40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658da40_vtbl) == 64, "");
#define FD_SLOTS_class_146631320 FD_SLOTS_class_146639ac0
struct class_146631320_vtbl { FD_SLOTS_class_146631320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146631320_vtbl) == 8, "");
#define FD_SLOTS_class_146633b10 FD_SLOTS_class_146639ac0
struct class_146633b10_vtbl { FD_SLOTS_class_146633b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633b10_vtbl) == 8, "");
#define FD_SLOTS_class_146633cf8 FD_SLOTS_class_146639ac0
struct class_146633cf8_vtbl { FD_SLOTS_class_146633cf8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633cf8_vtbl) == 8, "");
#define FD_FIELDS_class_1466323c0 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[8]; \
    uint32_t f0x70_32; \
    uint8_t f0x74_8; \
    uint8_t _pad_0x75[3]; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4]; \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64;
struct class_1466323c0 { union { struct class_1466323c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466323c0 
#ifdef __cplusplus
int8_t vf1(struct class_146568df0 *a2); int8_t vf3(); struct class_1466323c0 * ctor_2(); uint32_t vf2(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466323c0) == 144, "");
#define FD_FIELDS_class_14658da40 FD_FIELDS_class_1466323c0 \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint32_t f0xa8_32;
struct class_14658da40 { union { struct class_14658da40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658da40 
#ifdef __cplusplus
int32_t vf1(struct class_146568df0 *a2); int32_t vf2(); struct class_14658da10 * vf6(); struct class_14658da40 * ctor(); struct class_14658da40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658da40) == 172, "");
#define FD_FIELDS_class_146631320 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint64_t f0x2c_64; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12]; \
    uint32_t f0x50_32; \
    uint16_t f0x54_16; \
    uint8_t f0x56_8; \
    uint8_t _pad_0x57[1]; \
    union { uint64_t f0x58_64; struct class_14663bde0 *f0x58_p; }; \
    union { uint64_t f0x60_64; struct class_1466315c0 *f0x60_p; }; \
    uint64_t f0x68_64;  \
    union { uint64_t f0x70_64; struct class_14658db60 *f0x70_p; }; \
    uint64_t f0x78_64; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[16]; \
    uint32_t f0x94_32; \
    uint8_t _pad_0x98[3616]; \
    uint64_t f0xeb8_64;  \
    uint8_t _pad_0xec0[152]; \
    uint64_t f0xf58_64;  \
    uint64_t f0xf60_64;  \
    uint8_t _pad_0xf68[32]; \
    uint64_t f0xf88_64; \
    uint8_t _pad_0xf90[16]; \
    uint64_t f0xfa0_64;  \
    uint8_t _pad_0xfa8[8]; \
    uint64_t f0xfb0_64;  \
    uint8_t _pad_0xfb8[40]; \
    uint32_t f0xfe0_32; \
    uint32_t f0xfe4_32; \
    uint32_t f0xfe8_32; \
    uint64_t f0xfec_64; \
    uint32_t f0xff4_32; \
    uint64_t f0xff8_64;  \
    uint8_t _pad_0x1000[8]; \
    uint64_t f0x1008_64; \
    uint64_t f0x1010_64; \
    uint8_t _pad_0x1018[8]; \
    uint64_t f0x1020_64;  \
    uint64_t f0x1028_64; \
    uint64_t f0x1030_64; \
    uint8_t _pad_0x1038[8]; \
    uint64_t f0x1040_64;  \
    uint64_t f0x1048_64;  \
    uint64_t f0x1050_64;  \
    uint64_t f0x1058_64;  \
    uint64_t f0x1060_64;  \
    union { uint64_t f0x1068_64; struct class_146631320 *f0x1068_p; }; \
    union { uint64_t f0x1070_64; struct class_146633b10 *f0x1070_p; }; \
    uint64_t f0x1078_64;  \
    uint64_t f0x1080_64;  \
    uint64_t f0x1088_64;  \
    uint64_t f0x1090_64;  \
    uint8_t _pad_0x1098[8]; \
    uint64_t f0x10a0_64;  \
    uint64_t f0x10a8_64;  \
    uint8_t _pad_0x10b0[264]; \
    uint64_t f0x11b8_64;  \
    uint8_t _pad_0x11c0[8]; \
    uint64_t f0x11c8_64;  \
    uint8_t _pad_0x11d0[8]; \
    uint64_t f0x11d8_64;  \
    uint8_t _pad_0x11e0[8]; \
    uint64_t f0x11e8_64; \
    uint8_t _pad_0x11f0[232]; \
    uint64_t f0x12d8_64;  \
    uint64_t f0x12e0_64;  \
    uint8_t _pad_0x12e8[8]; \
    uint64_t f0x12f0_64;  \
    uint8_t _pad_0x12f8[8]; \
    uint64_t f0x1300_64; \
    uint8_t _pad_0x1308[1440]; \
    uint64_t f0x18a8_64; \
    uint8_t _pad_0x18b0[16]; \
    uint64_t f0x18c0_64; \
    uint8_t _pad_0x18c8[16]; \
    uint64_t f0x18d8_64; \
    uint8_t _pad_0x18e0[24]; \
    uint64_t f0x18f8_64; \
    uint8_t _pad_0x1900[16]; \
    uint64_t f0x1910_64; \
    uint8_t _pad_0x1918[16]; \
    union { uint64_t f0x1928_64; struct class_14663bde0 *f0x1928_p; }; \
    uint64_t f0x1930_64; \
    uint64_t f0x1938_64;  \
    uint8_t _pad_0x1940[8]; \
    uint64_t f0x1948_64; \
    union { uint64_t f0x1950_64; struct class_14663bde0 *f0x1950_p; }; \
    uint64_t f0x1958_64; \
    uint64_t f0x1960_64;  \
    uint8_t _pad_0x1968[8]; \
    uint64_t f0x1970_64; \
    uint8_t _pad_0x1978[88]; \
    uint64_t f0x19d0_64;  \
    uint64_t f0x19d8_64;  \
    uint8_t _pad_0x19e0[32]; \
    uint64_t f0x1a00_64;  \
    uint8_t _pad_0x1a08[32]; \
    uint32_t f0x1a28_32; \
    uint8_t _pad_0x1a2c[4]; \
    uint64_t f0x1a30_64;  \
    uint64_t f0x1a38_64;  \
    uint8_t _pad_0x1a40[32]; \
    uint64_t f0x1a60_64;  \
    uint8_t _pad_0x1a68[32]; \
    uint32_t f0x1a88_32; \
    uint8_t _pad_0x1a8c[4]; \
    uint32_t f0x1a90_32; \
    uint16_t f0x1a94_16;
struct class_146631320 { union { struct class_146631320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146631320 
#ifdef __cplusplus
struct class_146631320 * ctor(struct class_14663bde0 *a2); struct class_146631320 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146631320) == 6806, "");
#define FD_FIELDS_class_146633b10 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    union { uint64_t f0x50_64; struct class_14663bde0 *f0x50_p; }; \
    uint64_t f0x58_64;
struct class_146633b10 { union { struct class_146633b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633b10 
#ifdef __cplusplus
struct class_146633b10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633b10) == 96, "");
#define FD_FIELDS_class_146633cf8 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    union { uint64_t f0x50_64; struct class_14663bde0 *f0x50_p; };
struct class_146633cf8 { union { struct class_146633cf8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633cf8 
#ifdef __cplusplus
struct class_146633cf8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633cf8) == 88, "");
struct s_14041e7b0_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e7b0_33) == 232, "");
struct s_14041e810_0 {
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint8_t f0xe4_8;
    uint8_t f0xe5_8;
    uint8_t f0xe6_8;
    uint8_t f0xe7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e810_0) == 232, "");
struct s_14041e8c0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[76];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[76];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[76];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[44];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[4];
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e8c0_0) == 472, "");
struct s_14041e910_0 {
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[4];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e910_0) == 468, "");
struct s_14041e930_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e930_0) == 224, "");
struct s_14041e9b0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e9b0_0) == 168, "");
struct s_14041ead0_0 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ead0_0) == 592, "");
struct s_14041ebd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ebd0_0) == 68, "");
struct s_14041ebd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ebd0_32) == 32, "");
struct s_14041ec20_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ec20_1) == 20, "");
struct s_14041ec70_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ec70_0) == 48, "");
struct s_14041ed20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ed20_32) == 32, "");
struct s_14041edd0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041edd0_32) == 24, "");
struct s_14041eea0_0 {
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
    uint8_t f0xe2_8;
    uint8_t f0xe3_8;
    uint8_t f0xe4_8;
    uint8_t f0xe5_8;
    uint8_t f0xe6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041eea0_0) == 231, "");
struct s_14041ef40_0 {
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[11280];
    uint8_t f0x3370_8;
    uint8_t _pad_0x3371[3];
    uint16_t f0x3374_16;
    uint16_t f0x3376_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ef40_0) == 13176, "");
struct s_14041ef40_34 {
    uint8_t _pad_0x0[105230];
    uint16_t f0x19b0e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ef40_34) == 105232, "");
struct s_14041efe0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[8071];
    uint64_t f0x1fc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041efe0_32) == 8136, "");
#define s_14041ec70_32 class_146568df0
#define s_14041eaf0_0 class_146631320
#define s_14041eb80_0 class_146631320
#define s_14041ed20_0 class_146633b10

struct class_14658da40;
struct class_1466315c0;
struct class_1466323c0;
struct class_146633b10;
struct class_146633cf8;
struct s_14041e810_0;
struct s_14041e8c0_0;
struct s_14041e910_0;
struct s_14041e930_0;
struct s_14041e9b0_0;
struct s_14041ead0_0;
#define s_14041eaf0_0 class_146631320
struct class_146631320;
#define s_14041eb80_0 class_146631320
struct class_146631320;
struct s_14041ebd0_0;
struct s_14041ebd0_32;
struct s_14041ec20_1;
struct s_14041ec70_0;
struct s_14041eea0_0;
struct s_14041ef40_0;

extern uint64_t g_147455f40;
extern uint8_t g_1474572f8[];
extern uint32_t g_147457308;
extern uint64_t g_147457f10;
extern uint32_t g_1478acba0;
extern uint8_t g_1478b2a58[];
extern uint64_t g_147bc7ea8;
extern uint8_t g_149e30338;

void sub_14041e7b0(void);
uint64_t sub_14041e7f0(uint64_t a1);
void sub_14041e800(void *a1);
void sub_14041e810(struct s_14041e810_0 *a1);
void sub_14041e860(void);
void sub_14041e8b0(void *a1);
int8_t sub_14041e8c0(struct s_14041e8c0_0 *a1, int32_t a2);
void sub_14041e910(struct s_14041e910_0 *a1, uint32_t a2);
void sub_14041e930(struct s_14041e930_0 *a1);
uint64_t sub_14041e990(void *a1);
void sub_14041e9b0(struct s_14041e9b0_0 *a1);
uint64_t sub_14041ead0(struct s_14041ead0_0 *a1);
void sub_14041eaf0(struct s_14041eaf0_0 *a1);
void sub_14041eb20(struct class_146633b10 *a1);
void sub_14041eb50(struct class_146633cf8 *a1);
int8_t sub_14041eb80(struct s_14041eb80_0 *a1);
void sub_14041ebd0(struct s_14041ebd0_0 *a1);
void sub_14041ec20(struct s_14041ec20_0 *a1, struct s_14041ec20_1 *a2);
void sub_14041ec70(struct s_14041ec70_0 *a1);
void sub_14041ed20(struct class_146633b10 *a1, uint32_t a2);
void sub_14041edd0(void *a1, uint32_t a2);
void sub_14041eea0(struct s_14041eea0_0 *a1);
void sub_14041ef40(struct s_14041ef40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
