#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#define s_1402b5c90_0 s_1402b5ac0_0
#define s_1402b6f50_0 s_1402b5ac0_0
#define s_1402b7510_0 s_1402b5ac0_0
#define s_1402b7060_0 s_1402b6080_0
#define s_1402b7250_0 s_1402b6080_0
#define s_1402b6360_32 s_140198c50_33
#define s_1402b64e0_33 s_14003d350_38
#define s_1402b64e0_34 s_140069d60_32
#define s_1402b64e0_35 s_1400019e0_34
#define s_1402b6810_32 s_140057810_32
#define s_1402b7390_1 s_140005a50_0
#define s_1402b7390_2 s_140005a50_0
#define s_1402b7580_32 s_140001440_34
#define s_1402b7580_34 s_140001440_34
#define s_1402b7580_35 s_14016c040_32
#define s_1402b7580_36 s_1400262f0_0
#define s_1402b7580_37 s_140002320_36
#define s_1402b7580_38 s_140001440_34

#define FD_SLOTS_class_1463245e0 FD_SLOTS_class_1466c7160 \
    fn_t vf1;
struct class_1463245e0_vtbl { FD_SLOTS_class_1463245e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463245e0_vtbl) == 16, "");
#define FD_SLOTS_class_146526550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146526550_vtbl { FD_SLOTS_class_146526550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146526550_vtbl) == 72, "");
#define FD_SLOTS_class_1466dfc30 FD_SLOTS_class_1465283f0 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32;
struct class_1466dfc30_vtbl { FD_SLOTS_class_1466dfc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466dfc30_vtbl) == 264, "");
#define FD_FIELDS_class_1463245e0 FD_FIELDS_class_1466c7160
struct class_1463245e0 { union { struct class_1463245e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463245e0 
#ifdef __cplusplus
struct class_1463245e0 * ctor(); struct class_1463245e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463245e0) == 1640, "");
#define FD_FIELDS_class_146526550 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[17836]; \
            uint32_t f0x45d8_32; \
            uint8_t _pad_0x45dc[17836]; \
            uint32_t f0x8b88_32; \
            uint8_t _pad_0x8b8c[17836]; \
            uint32_t f0xd138_32; \
            uint8_t _pad_0xd13c[17836]; \
            uint32_t f0x116e8_32; \
            uint8_t _pad_0x116ec[17836]; \
            uint32_t f0x15c98_32; \
            uint8_t _pad_0x15c9c[17836]; \
            uint32_t f0x1a248_32; \
            uint8_t _pad_0x1a24c[17836]; \
            uint32_t f0x1e7f8_32; \
            uint8_t _pad_0x1e7fc[17836]; \
            uint32_t f0x22da8_32; \
            uint8_t _pad_0x22dac[17836]; \
            uint32_t f0x27358_32; \
            uint8_t _pad_0x2735c[17836]; \
            uint32_t f0x2b908_32; \
            uint8_t _pad_0x2b90c[17836]; \
            uint32_t f0x2feb8_32; \
            uint8_t _pad_0x2febc[17836]; \
            uint32_t f0x34468_32; \
            uint8_t _pad_0x3446c[17836]; \
            uint32_t f0x38a18_32; \
            uint8_t _pad_0x38a1c[17836]; \
            uint32_t f0x3cfc8_32; \
            uint8_t _pad_0x3cfcc[17836]; \
            uint32_t f0x41578_32; \
            uint8_t _pad_0x4157c[17836]; \
            uint32_t f0x45b28_32; \
            uint8_t _pad_0x45b2c[17836]; \
            uint32_t f0x4a0d8_32; \
            uint8_t _pad_0x4a0dc[17836]; \
            uint32_t f0x4e688_32; \
            uint8_t _pad_0x4e68c[17836]; \
            uint32_t f0x52c38_32; \
            uint8_t _pad_0x52c3c[17836]; \
            uint32_t f0x571e8_32; \
            uint8_t _pad_0x571ec[17836]; \
            uint32_t f0x5b798_32; \
            uint8_t _pad_0x5b79c[17836]; \
            uint32_t f0x5fd48_32; \
            uint8_t _pad_0x5fd4c[17836]; \
            uint32_t f0x642f8_32; \
            uint8_t _pad_0x642fc[17828]; \
            uint8_t f0x688a0_8; \
            uint8_t _pad_0x688a1[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146526550 { union { struct class_146526550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146526550 
#ifdef __cplusplus
int32_t vf1(uint32_t a2); int8_t vf2(); int8_t vf3(uint32_t a2, uint8_t a3); int8_t vf5(); struct class_146526550 * ctor(); struct class_146526550 * vf0(uint32_t a2); uint64_t vf4(); void * vf8(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146526550) == 428208, "");
#define FD_FIELDS_class_1466dfc30 FD_FIELDS_class_1465283f0
struct class_1466dfc30 { union { struct class_1466dfc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466dfc30 
#ifdef __cplusplus
float vf25(); float vf26(); int32_t vf23(struct s_140005a50_0 *a2, struct s_140005a50_0 *a3, void *a4); int32_t vf29(void *a2, int32_t a3); int8_t vf27(void *a2, void *a3); struct class_1465283f0 * vf5(); struct class_1466dfc30 * deleting_dtor(uint32_t a2); uint128_t vf13(void *a2, void *a3); uint128_t vf30(void *a2, void *a3, void *a4, uint32_t a5); uint64_t vf24(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466dfc30) == 172232, "");
struct s_1402b5ac0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[3144];
            uint32_t f0xc60_32;
            uint8_t _pad_0xc64[28];
            uint32_t f0xc80_32;
            uint8_t _pad_0xc84[44];
            uint32_t f0xcb0_32;
            union { uint32_t f0xcb4_32; float f0xcb4_f32; };
            union { uint32_t f0xcb8_32; float f0xcb8_f32; };
            union { uint32_t f0xcbc_32; float f0xcbc_f32; };
            uint32_t f0xcc0_32;
            uint32_t f0xcc4_32;
            uint64_t f0xcc8_64;
            uint8_t _pad_0xcd0[16];
            uint8_t f0xce0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[3236];
            uint64_t f0xcb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5ac0_0) == 3297, "");
struct s_1402b5e30_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3187];
    uint32_t f0xcc4_32;
    uint8_t _pad_0xcc8[24];
    uint8_t f0xce0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5e30_0) == 3297, "");
struct s_1402b5ea0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[3124];
    uint32_t f0xc60_32;
    uint8_t _pad_0xc64[12];
    uint64_t f0xc70_64;
    uint16_t f0xc78_16;
    uint8_t _pad_0xc7a[54];
    uint32_t f0xcb0_32;
    uint8_t _pad_0xcb4[44];
    uint8_t f0xce0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5ea0_0) == 3297, "");
struct s_1402b5ea0_32 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5ea0_32) == 7048, "");
struct s_1402b6080_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b6080_0) == 49, "");
struct s_1402b64e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t _pad_0x53[1];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[512];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[4];
    uint64_t f0x290_64;
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b64e0_0) == 672, "");
struct s_1402b64e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[16];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[128];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint32_t f0xc8_32;
            uint8_t f0xcc_8;
            uint8_t f0xcd_8;
            uint8_t _pad_0xce[2];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[12];
            uint32_t f0xe0_32;
            uint64_t f0xe4_64;
            uint8_t _pad_0xec[4];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[4];
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[12];
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint8_t _pad_0x130[40];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[32];
            uint64_t f0x180_64;
            uint16_t f0x188_16;
            uint16_t f0x18a_16;
            uint8_t _pad_0x18c[68];
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint64_t f0x1d8_64;
            union { uint32_t f0x1e0_32; float f0x1e0_f32; };
            uint32_t f0x1e4_32;
            uint32_t f0x1e8_32;
            union { uint32_t f0x1ec_32; float f0x1ec_f32; };
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            uint32_t f0x1f8_32;
            uint8_t _pad_0x1fc[996];
            uint64_t f0x5e0_64;
            uint32_t f0x5e8_32;
            uint32_t f0x5ec_32;
            uint32_t f0x5f0_32;
            uint32_t f0x5f4_32;
            uint32_t f0x5f8_32;
            uint32_t f0x5fc_32;
            uint32_t f0x600_32;
            uint8_t f0x604_8;
            uint8_t f0x605_8;
            uint8_t f0x606_8;
            uint8_t _pad_0x607[1];
            uint64_t f0x608_64;
            uint8_t _pad_0x610[1];
            uint8_t f0x611_8;
            uint8_t f0x612_8;
            uint8_t _pad_0x613[1];
            uint8_t f0x614_8;
            uint8_t _pad_0x615[11083];
            uint32_t f0x3160_32;
            uint32_t f0x3164_32;
            uint32_t f0x3168_32;
            uint8_t _pad_0x316c[4];
            uint64_t f0x3170_64;
            uint64_t f0x3178_64;
            uint8_t _pad_0x3180[128];
            uint32_t f0x3200_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[244];
            uint64_t f0xf4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b64e0_32) == 12804, "");
struct s_1402b6e80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[164];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[6];
            uint8_t f0xce_8;
            uint8_t _pad_0xcf[17];
            uint32_t f0xe0_32;
            uint64_t f0xe4_64;
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[32];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[68];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[197];
            uint64_t f0xc5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b6e80_0) == 352, "");
struct s_1402b7250_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[31];
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b7250_1) == 61, "");
struct s_1402b7580_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3168];
    uint64_t f0xc70_64;
    uint16_t f0xc78_16;
    uint16_t f0xc7a_16;
    uint8_t _pad_0xc7c[4];
    uint32_t f0xc80_32;
    uint8_t _pad_0xc84[78];
    uint8_t f0xcd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b7580_0) == 3283, "");
struct s_1402b7580_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b7580_33) == 160, "");
#define s_1402b72c0_1 class_1463245e0

struct class_146526550;
struct class_1466dfc30;
struct s_1402b5ac0_0;
struct s_1402b5ac0_0;
struct s_1402b5e30_0;
struct s_1402b5ea0_0;
struct s_1402b6080_0;
struct s_1402b64e0_0;
struct s_1402b6e80_0;
struct s_1402b5ac0_0;
struct s_1402b6080_0;
struct s_1402b6080_0;
struct s_1402b7250_1;
#define s_1402b72c0_1 class_1463245e0
struct class_1463245e0;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_1402b5ac0_0;
struct s_1402b7580_0;

extern uint64_t g_1491f9038;
extern uint64_t g_14a945380;

void sub_1402b5ac0(struct s_1402b5ac0_0 *a1);
void sub_1402b5c90(struct s_1402b5c90_0 *a1);
void sub_1402b5df0(uint32_t a1, uint8_t a2);
void sub_1402b5e20(uint32_t a1);
void sub_1402b5e30(struct s_1402b5e30_0 *a1, void *a2);
void sub_1402b5e70(struct s_1402b5e30_0 *a1, void *a2, void *a3);
void sub_1402b5ea0(struct s_1402b5ea0_0 *a1);
float sub_1402b5fb0(void *a1, void *a2, void *a3);
void sub_1402b6010(void *a1, void *a2, void *a3);
void sub_1402b6080(struct s_1402b6080_0 *a1, uint32_t a2, void *a3);
int32_t sub_1402b62c0(void *a1, uint128_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint32_t a13);
int32_t sub_1402b6360(void *a1, float a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint32_t a13);
int32_t sub_1402b64e0(struct s_1402b64e0_0 *a1);
uint64_t sub_1402b6e80(struct s_1402b6e80_0 *a1);
void sub_1402b6f50(struct s_1402b6f50_0 *a1);
void sub_1402b7060(struct s_1402b7060_0 *a1, void *a2, float a3);
void sub_1402b7250(struct s_1402b7250_0 *a1, struct s_1402b7250_1 *a2);
uint64_t sub_1402b72c0(void *a1, struct s_1402b72c0_1 *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_1402b7370(void *a1);
void *sub_1402b7510(struct s_1402b7510_0 *a1, void *a2, uint128_t a3);
void sub_1402b7580(struct s_1402b7580_0 *a1);

#ifdef __cplusplus
}
#endif
