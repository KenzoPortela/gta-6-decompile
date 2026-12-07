#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14042cc40_1 s_1401afbd0_36
#define s_14042cd00_0 s_1401afbd0_36
#define s_14042ced0_0 s_1401afbd0_36
#define s_14042cef0_0 s_1401afbd0_36
#define s_14042cf10_0 s_1401afbd0_36
#define s_14042cc40_2 s_140069d60_32
#define s_14042cd00_32 s_140001550_33
#define s_14042d040_0 s_14042cf90_0
#define s_14042d060_0 s_14042cf90_0
#define s_14042d160_0 s_14042cf90_0
#define s_14042db40_0 s_14042cf90_0
#define s_14042dc00_0 s_14042cf90_0
#define s_14042dc60_0 s_14042cf90_0
#define s_14042d090_0 s_1402720a0_2
#define s_14042d0f0_32 s_140148d10_103
#define s_14042d300_0 s_14042d1d0_0
#define s_14042d410_0 s_14042d1d0_0
#define s_14042d580_0 s_14042d1d0_0
#define s_14042d780_0 s_14042d1d0_0
#define s_14042dca0_0 s_14042d1d0_0
#define s_14042ddc0_0 s_14042d1d0_0
#define s_14042d1d0_1 s_140005a50_0
#define s_14042d300_1 s_14042d1d0_1
#define s_14042d300_32 s_14042d1d0_32
#define s_14042d410_32 s_14042d1d0_32
#define s_14042d580_32 s_14042d1d0_32
#define s_14042d780_32 s_14042d1d0_32
#define s_14042d460_1 s_140262ea0_33
#define s_14042d540_32 s_14042d460_32
#define s_14042d5d0_33 s_1402cd640_33
#define s_14042d780_1 s_140088aa0_34
#define s_14042d780_33 s_1402cd640_33
#define s_14042d780_34 s_140072420_39
#define s_14042dca0_1 s_140325270_35

#define FD_SLOTS_class_14619ce68 \
    fn_t vf0_deleting_dtor;
struct class_14619ce68_vtbl { FD_SLOTS_class_14619ce68 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619ce68_vtbl) == 8, "");
#define FD_SLOTS_class_1461a4f80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10;
#define FD_SLOTS_class_14619ce70 FD_SLOTS_class_1461a4f80
struct class_14619ce70_vtbl { FD_SLOTS_class_14619ce70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619ce70_vtbl) == 88, "");
#define FD_SLOTS_class_1461a51a0 FD_SLOTS_class_1461a4f80
#define FD_SLOTS_class_1461a5260 FD_SLOTS_class_1461a51a0
struct class_1461a5260_vtbl { FD_SLOTS_class_1461a5260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5260_vtbl) == 88, "");
#define FD_FIELDS_class_14619ce68 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64;  \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint8_t f0xe8_8; \
            uint8_t _pad_0xe9[7]; \
            union { uint64_t f0xf0_64; struct class_14619ce68 *f0xf0_p; }; \
            uint64_t f0xf8_64; \
            uint8_t _pad_0x100[16]; \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64;  \
            uint16_t f0x120_16; \
            uint16_t f0x122_16; \
            uint8_t _pad_0x124[4]; \
            uint64_t f0x128_64;  \
            uint16_t f0x130_16; \
            uint16_t f0x132_16; \
            uint8_t _pad_0x134[4]; \
            uint64_t f0x138_64;  \
            uint64_t f0x140_64;  \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[4]; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[4]; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint64_t f0x160_64;  \
            uint8_t _pad_0x168[120]; \
            uint64_t f0x1e0_64; \
            uint64_t f0x1e8_64; \
            uint32_t f0x1f0_32; \
            uint8_t _pad_0x1f4[8]; \
            uint32_t f0x1fc_32; \
            uint32_t f0x200_32; \
            uint8_t f0x204_8; \
            uint8_t _pad_0x205[3]; \
            uint64_t f0x208_64;  \
            uint8_t _pad_0x210[3344]; \
            uint8_t f0xf20_8; \
            uint8_t _pad_0xf21[15]; \
            uint32_t f0xf30_32; \
            uint8_t _pad_0xf34[4]; \
            uint64_t f0xf38_64; \
            uint8_t _pad_0xf40[32]; \
            uint32_t f0xf60_32; \
            uint8_t _pad_0xf64[4]; \
            uint64_t f0xf68_64;  \
            uint32_t f0xf70_32; \
            uint8_t _pad_0xf74[4]; \
            uint32_t f0xf78_32; \
            uint8_t _pad_0xf7c[3]; \
            uint8_t f0xf7f_8; \
            uint16_t f0xf80_16; \
            uint8_t f0xf82_8; \
            uint8_t f0xf83_8; \
            uint8_t f0xf84_8; \
            uint8_t f0xf85_8; \
            uint8_t f0xf86_8; \
            uint8_t f0xf87_8; \
            uint8_t f0xf88_8; \
            uint8_t _pad_0xf89[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[208]; \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64; \
            uint8_t _pad1_0xe8[72]; \
            uint32_t f0x130_32; \
            uint8_t _pad1_0x134[51]; \
            uint8_t f0x167_8; \
            uint8_t _pad1_0x168[156]; \
            uint32_t f0x204_32; \
            uint8_t _pad1_0x208[3447]; \
            uint64_t f0xf7f_64; \
            uint16_t f0xf87_16; \
        }; \
    };
struct class_14619ce68 { union { struct class_14619ce68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619ce68 
#ifdef __cplusplus
int32_t sub_1406fac60(); int32_t sub_1406face0(uint128_t a2); int32_t sub_1406fadc0(uint128_t a2); int32_t sub_1406fb130(); int32_t sub_1406fb350(uint128_t a2); int32_t sub_1406fb460(struct s_1406fb460_1 *a2, uint128_t a3, uint8_t a4, uint64_t a5, uint8_t a6); int32_t sub_1406fb9e0(struct s_14003aff0_32 *a2); int32_t sub_1406fc250(uint128_t a2); int32_t sub_14097c3b0(); int32_t sub_14097c600(); int32_t sub_1422d4540(void *a2); int32_t sub_1436dcb90(uint32_t a2); int32_t sub_145389140(); int32_t sub_1456d23c0(uint128_t a2); int8_t sub_1406fac20(); int8_t sub_1406fb830(struct s_1401afbd0_36 *a2); int8_t sub_1406fb8e0(struct s_1401afbd0_36 *a2, struct s_140069d60_32 *a3, uint128_t a4, uint32_t a5, uint64_t a6); int8_t sub_1406fc220(uint8_t a2, uint8_t a3); int8_t sub_14097c4a0(); int8_t sub_14097c570(); int8_t sub_1422d5100(struct s_140001440_32 *a2); int8_t sub_1422d5e80(); int8_t sub_1422d5f30(struct s_14003aff0_32 *a2); struct class_14619ce68 * ctor(); struct class_14619ce68 * deleting_dtor(uint32_t a2); struct class_14619ce68 * sub_145a743f0(void *a2); uint64_t sub_1406ac820(struct s_1401afbd0_36 *a2); uint64_t sub_1406fbf40(); uint64_t sub_14097c770(); uint64_t sub_141f6aaf0(struct s_1401afbd0_36 *a2); void * sub_14134d0b0(struct s_140143bb0_42 *a2, uint64_t a3); void * sub_1422d73a0(); void dtor(); void sub_14042cc40(struct s_1401afbd0_36 *a2, struct s_140069d60_32 *a3, uint128_t a4, uint32_t a5, uint64_t a6); void sub_14050a080(struct s_1401afbd0_36 *a2); void sub_1406f9820(); void sub_1406f9870(struct s_14007a7f0_2 *a2); void sub_1406f9910(struct s_1406f9910_1 *a2, struct s_14007a7f0_2 *a3); void sub_1406fab50(uint128_t a2); void sub_1406fad60(); void sub_1406fae30(); void sub_1406faf80(); void sub_1406fb270(struct s_140b1e6d0_0 *a2); void sub_1406fb450(); void sub_1406fb690(struct s_1406fb690_1 *a2, struct s_14003aff0_32 *a3); void sub_1406fb720(struct s_1401afbd0_36 *a2); void sub_1406fbba0(); void sub_1406fc080(struct s_1401afbd0_36 *a2); void sub_14097c000(uint128_t a2); void sub_14097c340(); void sub_14097c470(); void sub_14097c850(); void sub_14097cc80(struct s_1401afbd0_36 *a2); void sub_141994340(struct s_1401afbd0_36 *a2); void sub_14223c3b0(struct s_14223c3b0_1 *a2); void sub_1422b1310(); void sub_1422d4180(void *a2); void sub_1422d5760(struct s_1401afbd0_36 *a2, uint128_t a3); void sub_1422d63a0(void *a2, void *a3); void sub_1422d6480(struct s_140005030_32 *a2, uint128_t a3); void sub_1422d64b0(struct s_140008d40_0 *a2, struct s_140005030_32 *a3, float a4, uint8_t a5); void sub_1422d7330(); void sub_1422d73c0(uint32_t a2); void sub_1422d7490(); void sub_1422d74b0(uint8_t a2); void sub_145431fc0(); void sub_1456d2340(uint128_t a2); void sub_1456d2340(uint128_t a2, uint64_t x1); void sub_1456e1b90(); void sub_145a743a0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619ce68) == 3984, "");
#define FD_FIELDS_class_1461a4f80
#define FD_FIELDS_class_14619ce70 FD_FIELDS_class_1461a4f80 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[2]; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_14619ce70 { union { struct class_14619ce70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619ce70 
#ifdef __cplusplus
int32_t vf7(struct s_140088aa0_34 *a2); int8_t vf10(struct s_14047e480_1 *a2); struct class_14619ce70 * ctor(void *a2, struct s_1422d93a0_2 *a3); struct class_1461a5080 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619ce70) == 40, "");
#define FD_FIELDS_class_1461a51a0 FD_FIELDS_class_1461a4f80
#define FD_FIELDS_class_1461a5260 FD_FIELDS_class_1461a51a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[2]; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[22]; \
            uint64_t f0x28_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[37]; \
            uint64_t f0x2d_64; \
        }; \
    };
struct class_1461a5260 { union { struct class_1461a5260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a5260 
#ifdef __cplusplus
int32_t vf7(struct s_140262ea0_33 *a2); int8_t vf10(struct s_14047eb80_1 *a2); struct class_1461a5260 * ctor(struct s_140148d10_103 *a2); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5260) == 56, "");
struct s_14042cc40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[312];
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[12];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint64_t f0x160_64;
            uint8_t _pad_0x168[152];
            uint32_t f0x200_32;
            uint8_t f0x204_8;
            uint8_t _pad_0x205[3];
            uint64_t f0x208_64;
            uint8_t _pad_0x210[3344];
            uint8_t f0xf20_8;
            uint8_t _pad_0xf21[95];
            uint16_t f0xf80_16;
            uint8_t f0xf82_8;
            uint8_t f0xf83_8;
            uint8_t f0xf84_8;
            uint8_t f0xf85_8;
            uint8_t f0xf86_8;
            uint8_t f0xf87_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[516];
            uint32_t f0x204_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042cc40_0) == 3976, "");
struct s_14042cf90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[124];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[1];
            uint8_t f0x92_8;
            uint8_t _pad_0x93[77];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            uint8_t f0xf4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042cf90_0) == 245, "");
struct s_14042cfd0_0 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[4];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042cfd0_0) == 240, "");
struct s_14042d0f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[14];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[12];
            uint32_t f0x3c_32;
            union { uint32_t f0x40_32; float f0x40_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042d0f0_0) == 68, "");
struct s_14042d1d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[8];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[3];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[15];
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[4];
            uint32_t f0x74_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad1_0x12[14];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[12];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[32];
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042d1d0_0) == 120, "");
struct s_14042d1d0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[124];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[91];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042d1d0_32) == 245, "");
struct s_14042d460_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[124];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[2];
    uint8_t f0x9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042d460_32) == 155, "");
struct s_14042d5d0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[124];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042d5d0_32) == 152, "");
#define s_14042d5d0_0 class_14619ce70
#define s_14042d670_0 class_14619ce70
#define s_14042d540_0 class_1461a5260

struct class_14619ce68;
struct class_1461a5260;
struct s_1401afbd0_36;
struct s_140069d60_32;
struct s_1401afbd0_36;
struct s_1401afbd0_36;
struct s_1401afbd0_36;
struct s_1401afbd0_36;
struct s_14042cf90_0;
struct s_14042cfd0_0;
struct s_14042cf90_0;
struct s_14042cf90_0;
struct s_1402720a0_2;
struct s_14042d0f0_0;
struct s_14042cf90_0;
struct s_14042d1d0_0;
struct s_140005a50_0;
struct s_14042d1d0_0;
struct s_140005a50_0;
struct s_14042d1d0_0;
struct s_140262ea0_33;
#define s_14042d540_0 class_1461a5260
struct class_1461a5260;
struct s_14042d1d0_0;
#define s_14042d5d0_0 class_14619ce70
struct class_14619ce70;
#define s_14042d670_0 class_14619ce70
struct class_14619ce70;
struct s_14042d1d0_0;
struct s_140088aa0_34;
struct s_14042cf90_0;
struct s_14042cf90_0;
struct s_14042cf90_0;
struct s_14042d1d0_0;
struct s_140325270_35;
struct s_14042d1d0_0;

extern const uint8_t g_14615a6e0[];
extern uint32_t g_1474f7468;
extern uint32_t g_1474f746c;
extern uint8_t g_14ab7b190[];

void sub_14042cd00(struct s_14042cd00_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6);
int8_t sub_14042cea0(uint8_t a1, uint8_t a2);
uint64_t sub_14042ceb0(uint32_t a1);
void sub_14042ced0(struct s_14042ced0_0 *a1, uint128_t a2, uint16_t a3);
void sub_14042cef0(struct s_14042cef0_0 *a1, uint32_t a2);
void sub_14042cf10(struct s_14042cf10_0 *a1, uint32_t a2, uint64_t a3);
void sub_14042cf30(struct s_14042cf90_0 *a1, uint128_t a2);
void sub_14042cf90(struct s_14042cf90_0 *a1);
void sub_14042cfa0(void *a1);
int32_t sub_14042cfd0(struct s_14042cfd0_0 *a1);
uint64_t sub_14042d000(struct s_14042d040_0 *a1);
void sub_14042d040(struct s_14042d040_0 *a1);
void sub_14042d060(struct s_14042d060_0 *a1, float a2);
int8_t sub_14042d090(struct s_14042d090_0 *a1);
int32_t sub_14042d0f0(struct s_14042d0f0_0 *a1, uint64_t a2);
int32_t sub_14042d150(struct s_14042dca0_0 *a1, struct s_14042dca0_1 *a2);
void sub_14042d160(struct s_14042d160_0 *a1, uint32_t a2, uint128_t a3);
int32_t sub_14042d1d0(struct s_14042d1d0_0 *a1, struct s_14042d1d0_1 *a2);
int8_t sub_14042d300(struct s_14042d300_0 *a1, struct s_14042d300_1 *a2);
void sub_14042d410(struct s_14042d410_0 *a1, uint8_t a2);
int32_t sub_14042d540(struct s_14042d540_0 *a1);
void sub_14042d580(struct s_14042d580_0 *a1, float a2);
void sub_14042d5d0(struct s_14042d5d0_0 *a1, uint8_t a2);
uint64_t sub_14042d640(uint64_t a1);
void sub_14042d670(struct s_14042d670_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4);
void sub_14042d720(void *a1, uint32_t a2, uint8_t a3);
void sub_14042d750(void *a1, uint32_t a2, uint8_t a3);
uint64_t sub_14042d780(struct s_14042d780_0 *a1, struct s_14042d780_1 *a2, uint32_t a3);
void sub_14042db40(struct s_14042db40_0 *a1, uint128_t a2);
__regs_t sub_14042dc00(struct s_14042dc00_0 *a1);
void sub_14042dc60(struct s_14042dc60_0 *a1, uint32_t a2);
int32_t sub_14042dca0(struct s_14042dca0_0 *a1, struct s_14042dca0_1 *a2);
void sub_14042ddc0(struct s_14042ddc0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
