#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#define s_140766380_0 s_140049600_0
#define s_140766720_0 s_140049ac0_35
#define s_140767620_0 s_140049ac0_35
#define s_140765e40_33 s_14001b020_1
#define s_140765e40_34 s_140147450_32
#define s_140765f70_0 s_14004cb50_0
#define s_140765fc0_33 s_14004cba0_33
#define s_140765fc0_34 s_14001b020_1
#define s_140766010_32 s_140001550_32
#define s_140766010_33 s_140003a10_33
#define s_140766010_34 s_140003fc0_33
#define s_140766010_35 s_140003a10_33
#define s_1407663b0_32 s_140049ac0_32
#define s_1407663b0_35 s_140004850_16
#define s_140766700_0 s_14005d3e0_42
#define s_140766a30_32 s_140049ac0_32
#define s_140766a30_33 s_14004a9e0_33
#define s_140766a30_35 s_14004a9e0_33
#define s_140766a30_36 s_140073030_34
#define s_140766a30_38 s_140014c20_0
#define s_140767470_0 s_140050480_35
#define s_140767480_32 s_140005030_32
#define s_1407674c0_1 s_140481920_32
#define s_1407675a0_32 s_14004a9e0_33
#define s_1407675a0_33 s_14004a9e0_33
#define s_1407675a0_34 s_14004a9e0_33
#define s_1407675a0_35 s_14004a9e0_33
#define s_1407675a0_36 s_14004a9e0_33
#define s_1407675a0_37 s_14004a9e0_33

#define FD_SLOTS_class_1465104b0 FD_SLOTS_class_1465109e0
struct class_1465104b0_vtbl { FD_SLOTS_class_1465104b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465104b0_vtbl) == 56, "");
#define FD_SLOTS_class_146544600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146544600_vtbl { FD_SLOTS_class_146544600 } __attribute__((packed));
_Static_assert(sizeof(struct class_146544600_vtbl) == 32, "");
#define FD_SLOTS_class_146694670 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146694670_vtbl { FD_SLOTS_class_146694670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694670_vtbl) == 24, "");
#define FD_FIELDS_class_1465104b0 FD_FIELDS_class_1465109e0
struct class_1465104b0 { union { struct class_1465104b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465104b0 
#ifdef __cplusplus
int8_t vf4(void *a2, void *a3, uint128_t a4); struct class_1465104b0 * ctor(uint64_t a2, uint8_t a3, uint128_t a4); struct class_1465104b0 * deleting_dtor(uint32_t a2); void dtor(); void vf6(uint64_t a2, uint8_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465104b0) == 32, "");
#define FD_FIELDS_class_146544600 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[8]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[16]; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint16_t f0x5c_16; \
            uint8_t _pad_0x5e[2]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[8]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint16_t f0x7c_16; \
            uint8_t _pad_0x7e[2]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[3]; \
            uint64_t f0x84_64; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
            uint64_t f0x90_64; \
            uint64_t f0x98_64; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[3]; \
            uint64_t f0xa4_64; \
            uint16_t f0xac_16; \
            uint8_t _pad_0xae[2]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[8]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint64_t f0xc8_64;  \
            uint8_t _pad_0xd0[24]; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint64_t f0xf0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[93]; \
            uint64_t f0x65_64; \
            uint8_t _pad1_0x6d[74]; \
            uint32_t f0xb7_32; \
            uint8_t _pad1_0xbb[45]; \
            uint64_t f0xe8_64; \
        }; \
    };
struct class_146544600 { union { struct class_146544600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544600 
#ifdef __cplusplus
struct class_146544600 * ctor(); struct class_146544600 * vf0(uint32_t a2); struct s_140c681a0_16 * vf2(); void sub_140766380(); void sub_1407663b0(uint128_t a2, uint8_t a3); void sub_140766770(float a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544600) == 248, "");
#define FD_FIELDS_class_146694670 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_146694670 { union { struct class_146694670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694670 
#ifdef __cplusplus
struct class_1465104b0 * vf1(); struct class_146694670 * ctor(); struct class_146694670 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694670) == 48, "");
struct s_140765fc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765fc0_0) == 16, "");
struct s_140765fc0_32 {
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765fc0_32) == 1560, "");
struct s_1407661a0_32 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[5];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407661a0_32) == 16, "");
struct s_1407663b0_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[92];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407663b0_33) == 108, "");
struct s_1407663b0_34 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[80];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407663b0_34) == 96, "");
struct s_140766a30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[147];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[12];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[24];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766a30_0) == 248, "");
struct s_140766a30_34 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[76];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766a30_34) == 210, "");
struct s_140766a30_37 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[64];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[64];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[64];
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint16_t f0x12c_16;
            uint8_t f0x12e_8;
            uint8_t f0x12f_8;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64;
            uint8_t f0x158_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[16];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[16];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[72];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[72];
            uint64_t f0xd0_64;
            uint8_t _pad1_0xd8[112];
            uint64_t f0x148_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766a30_37) == 345, "");
struct s_140767380_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[24];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[8];
            uint64_t f0x84_64;
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[3];
            uint32_t f0x90_32;
            uint16_t f0x94_16;
            uint8_t _pad_0x96[34];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[16];
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[8];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint32_t f0xf0_32;
            uint8_t f0xf4_8;
            uint8_t _pad_0xf5[3];
            uint32_t f0xf8_32;
            uint8_t f0xfc_8;
            uint8_t _pad_0xfd[3];
            uint32_t f0x100_32;
            uint8_t f0x104_8;
            uint8_t _pad_0x105[3];
            uint32_t f0x108_32;
            uint16_t f0x10c_16;
            uint8_t _pad_0x10e[2];
            uint32_t f0x110_32;
            uint64_t f0x114_64;
            uint8_t f0x11c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[235];
            uint32_t f0xeb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767380_0) == 285, "");
struct s_1407674c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407674c0_0) == 16, "");
#define s_140765f70_2 class_146544600
#define s_1407663b0_0 class_146544600
#define s_140766770_0 class_146544600
#define s_140765e40_32 class_146628a10

struct class_1465104b0;
struct class_146544600;
struct class_14659e650;
struct class_146694670;
struct s_14004cb50_0;
#define s_140765f70_2 class_146544600
struct class_146544600;
struct s_140765fc0_0;
struct s_14005d3e0_42;
struct s_140049ac0_35;
struct s_140766a30_0;
struct s_140767380_0;
struct s_140050480_35;
struct s_1407674c0_0;
struct s_140481920_32;
struct s_140049ac0_35;

extern const v256_t g_14615d580;
extern const uint8_t g_1465104b0[];
extern const uint8_t g_146544600[];
extern uint64_t g_146bc9dd0;
extern uint64_t g_146d9eb48;
extern uint32_t g_1492e1c30;
extern uint64_t g_1499aadb8;

uint64_t sub_140765e40(void *a1, uint64_t a2, uint32_t a3, struct class_146544600 *a4);
void sub_140765f70(struct s_140765f70_0 *a1, uint64_t a2, struct s_140765f70_2 *a3);
void sub_140765fc0(struct s_140765fc0_0 *a1, uint64_t a2);
void sub_1407666f0(void *a1, float a2);
struct s_140766700_0 *sub_140766700(struct s_140766700_0 *a1);
void sub_140766720(struct s_140766720_0 *a1, float a2);
void sub_140766a30(struct s_140766a30_0 *a1);
struct s_140767380_0 *sub_140767380(struct s_140767380_0 *a1);
int32_t sub_140767470(struct s_140767470_0 *a1);
void sub_140767480(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
uint64_t sub_1407674c0(struct s_1407674c0_0 *a1, struct s_1407674c0_1 *a2);
int8_t sub_1407675a0(void *a1);
struct class_14659e650 *class_146694670__vf2(void);
void sub_140767620(struct s_140767620_0 *a1);

#ifdef __cplusplus
}
#endif
