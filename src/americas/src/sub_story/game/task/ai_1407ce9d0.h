#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"
#define s_1407ced20_34 s_1400016d0_33
#define s_1407d02d0_1 s_1400016d0_33
#define s_1407d07b0_1 s_1400016d0_33
#define s_1407d0630_0 s_14023cbc0_0
#define s_1407d07b0_0 s_14023cbc0_0
#define s_1407d0ba0_34 s_14023cbc0_0
#define s_1407d1390_33 s_14023cbc0_0
#define s_1407ced20_32 s_14023dde0_0
#define s_1407cf8c0_0 s_14023dde0_0
#define s_1407d00b0_0 s_14023dde0_0
#define s_1407d02d0_0 s_14023dde0_0
#define s_1407d08a0_0 s_14023dde0_0
#define s_1407d0ba0_0 s_14023dde0_0
#define s_1407d0d80_0 s_14023dde0_0
#define s_1407d0070_0 s_14023e560_33
#define s_1407d08a0_32 s_14023e560_33
#define s_1407d06c0_32 s_140247610_32
#define s_1407cf9d0_1 s_1407ce9d0_32
#define s_1407ce9d0_33 s_140007210_32
#define s_1407ceb50_32 s_140001440_32
#define s_1407ceb50_33 s_1400b28f0_35
#define s_1407ced20_0 s_1407cebf0_32
#define s_1407cebf0_33 s_14000b5b0_33
#define s_1407cebf0_34 s_140003a10_33
#define s_1407ced20_33 s_140001440_34
#define s_1407cf230_0 s_1407cefe0_0
#define s_1407cf230_32 s_140005030_32
#define s_1407cf230_33 s_140002320_36
#define s_1407cf4f0_0 s_1407cefe0_0
#define s_1407cf770_33 s_140001440_32
#define s_1407cf9d0_32 s_14000b5b0_32
#define s_1407cfba0_0 s_140026960_0
#define s_1407cfba0_2 s_140003fc0_0
#define s_1407cfba0_32 s_140067900_33
#define s_1407cfba0_34 s_140052c00_37
#define s_1407cfd20_32 s_1401506a0_32
#define s_1407cfd20_33 s_140007de0_32
#define s_1407d00b0_32 s_140001440_34
#define s_1407d00b0_33 s_1400f3720_60
#define s_1407d01c0_32 s_140001140_32
#define s_1407d02d0_32 s_140001440_34
#define s_1407d02d0_33 s_1400019e0_34
#define s_1407d0540_32 s_1400364b0_33
#define s_1407d0560_1 s_140001440_32
#define s_1407d0630_1 s_1400fabc0_32
#define s_1407d06c0_33 s_140036d30_32
#define s_1407d06c0_34 s_140002320_36
#define s_1407d0970_32 s_140007210_32
#define s_1407d0970_33 s_1400c86f0_33
#define s_1407d0af0_32 s_14000b830_32
#define s_1407d0ba0_32 s_140002320_36
#define s_1407d0ba0_33 s_140002320_36
#define s_1407d0d80_32 s_1400019e0_34
#define s_1407d0e40_33 s_14023f840_35
#define s_1407d0e40_34 s_140002320_36
#define s_1407d1050_0 s_1407cefe0_0
#define s_1407d12a0_33 s_140001440_34
#define s_1407d12a0_35 s_1400065c0_32
#define s_1407d12a0_36 s_14001b020_1
#define s_1407d12a0_37 s_1400065c0_32
#define s_1407d1390_32 s_140003340_34

#define FD_SLOTS_class_1463ce260 FD_SLOTS_class_1463cdf10 \
    fn_t vf16; \
    fn_t vf17;
struct class_1463ce260_vtbl { FD_SLOTS_class_1463ce260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce260_vtbl) == 144, "");
#define FD_SLOTS_class_146687cd0 FD_SLOTS_class_146687200 \
    fn_t vf63;
struct class_146687cd0_vtbl { FD_SLOTS_class_146687cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146687cd0_vtbl) == 512, "");
#define FD_SLOTS_class_14671b038 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671b038_vtbl { FD_SLOTS_class_14671b038 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671b038_vtbl) == 16, "");
#define FD_FIELDS_class_1463ce260 FD_FIELDS_class_1463cdf10
struct class_1463ce260 { union { struct class_1463ce260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce260 
#ifdef __cplusplus
int8_t vf8(); uint64_t vf9(); void * vf17(void *a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce260) == 48, "");
#define FD_FIELDS_class_146687cd0 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x108[8]; \
            uint16_t f0x110_16; \
            uint8_t _pad_0x112[14]; \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            uint8_t f0x130_8; \
            uint8_t _pad_0x131[7]; \
            uint64_t f0x138_64; \
            uint8_t _pad_0x140[144]; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint8_t _pad_0x1d8[72]; \
            uint64_t f0x220_64;  \
            uint8_t f0x228_8; \
            uint8_t f0x229_8; \
            uint8_t f0x22a_8; \
            uint8_t _pad_0x22b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x108[200]; \
            uint64_t f0x1d0_64; \
        }; \
    };
struct class_146687cd0 { union { struct class_146687cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146687cd0 
#ifdef __cplusplus
int32_t vf57(); struct class_146687cd0 * ctor(void *a2); struct class_146687cd0 * deleting_dtor(uint32_t a2); uint64_t vf23(); uint64_t vf44(); void sub_140de1f90(struct class_1463cd830 *a2, struct s_140c3a330_32 *a3); void vf43(struct class_1463cd830 *a2); void vf5(); void vf53(struct s_14023f840_40 *a2, uint32_t a3); void vf63();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146687cd0) == 560, "");
#define FD_FIELDS_class_14671b038 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[40]; \
            uint32_t f0x50_32; \
            uint16_t f0x54_16; \
            uint8_t _pad_0x56[10]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[4]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_14671b038 { union { struct class_14671b038_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671b038 
#ifdef __cplusplus
struct class_14671b038 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671b038) == 96, "");
struct s_1407ce9d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[108];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce9d0_32) == 160, "");
struct s_1407cebf0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cebf0_32) == 33, "");
struct s_1407cef40_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[39];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cef40_32) == 64, "");
struct s_1407cefe0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12812];
    uint32_t f0x3210_32;
    uint8_t _pad_0x3214[4];
    uint64_t f0x3218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cefe0_0) == 12832, "");
struct s_1407cf770_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf770_32) == 180, "");
struct s_1407cfba0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cfba0_33) == 80, "");
struct s_1407cfcc0_0 {
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cfcc0_0) == 272, "");
struct s_1407d0970_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[108];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0970_1) == 160, "");
struct s_1407d0970_34 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[128];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0970_34) == 268, "");
struct s_1407d0af0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0af0_1) == 40, "");
struct s_1407d0e40_0 {
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[12];
    uint64_t f0x4e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0e40_0) == 1256, "");
struct s_1407d0e40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0e40_32) == 16, "");
struct s_1407d12a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[513];
    uint8_t f0x211_8;
    uint8_t _pad_0x212[4];
    uint8_t f0x216_8;
    uint8_t _pad_0x217[1465];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d12a0_32) == 2008, "");
struct s_1407d12a0_34 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d12a0_34) == 432, "");
#define s_1407cf8c0_1 class_1462e6510
#define s_1407cf9d0_33 class_1463cd830
#define s_1407d05b0_32 class_1463cd830
#define s_1407d0af0_33 class_1463cd830
#define s_1407cecf0_0 class_1463ce260
#define s_1407cfcc0_1 class_1463e5de0
#define s_1407d05b0_0 class_1466854c0
#define s_1407d06c0_0 class_1466854c0
#define s_1407d01c0_0 class_1466857a0
#define s_1407d1390_0 class_1466857a0
#define s_1407d1390_34 class_1466857a0
#define s_1407cf9d0_0 class_146685a80
#define s_1407d0af0_0 class_146685a80
#define s_1407d0d60_0 class_146685a80

struct class_1463cdd50;
struct class_1466851e0;
struct class_1466854c0;
struct class_146685a80;
struct class_146685d60;
struct class_146687cd0;
#define s_1407cecf0_0 class_1463ce260
struct class_1463ce260;
struct s_1407cebf0_32;
struct s_1407cefe0_0;
struct s_1407cefe0_0;
struct s_1407cefe0_0;
struct s_14023dde0_0;
#define s_1407cf8c0_1 class_1462e6510
struct class_1462e6510;
struct s_1407ce9d0_32;
struct s_140026960_0;
struct s_140003fc0_0;
struct s_1407cfcc0_0;
#define s_1407cfcc0_1 class_1463e5de0
struct class_1463e5de0;
struct s_14023e560_33;
#define s_1407d01c0_0 class_1466857a0
struct class_1466857a0;
struct s_14023dde0_0;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_14023cbc0_0;
struct s_1400fabc0_32;
struct s_14023cbc0_0;
struct s_1400016d0_33;
struct s_14023dde0_0;
struct s_1407d0970_1;
#define s_1407d0af0_0 class_146685a80
struct class_146685a80;
struct s_1407d0af0_1;
struct s_14023dde0_0;
#define s_1407d0d60_0 class_146685a80
struct class_146685a80;
struct s_14023dde0_0;
struct s_1407d0e40_0;
struct s_1407cefe0_0;

extern const uint8_t g_14671dde8[];
extern uint64_t g_146df0b00;
extern uint64_t g_149f15fa0;

int8_t sub_1407cecf0(struct s_1407cecf0_0 *a1);
void sub_1407ced20(struct s_1407ced20_0 *a1);
int32_t sub_1407cefe0(struct s_1407cefe0_0 *a1, uint64_t a2);
void *sub_1407cf230(struct s_1407cf230_0 *a1, uint64_t a2);
int32_t sub_1407cf4f0(struct s_1407cf4f0_0 *a1, uint64_t a2);
int8_t sub_1407cf730(uint32_t a1, void *a2);
uint64_t sub_1407cf8c0(struct s_1407cf8c0_0 *a1, struct s_1407cf8c0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5);
void sub_1407cfba0(struct s_1407cfba0_0 *a1, uint32_t a2, struct s_1407cfba0_2 *a3);
int32_t sub_1407cfcc0(struct s_1407cfcc0_0 *a1, struct s_1407cfcc0_1 *a2);
int8_t sub_1407d0050(struct s_1407d0070_0 *a1);
uint64_t sub_1407d0070(struct s_1407d0070_0 *a1);
int8_t sub_1407d01c0(struct s_1407d01c0_0 *a1, void *a2);
void sub_1407d02d0(struct s_1407d02d0_0 *a1, struct s_1407d02d0_1 *a2, uint32_t a3, uint32_t a4);
void sub_1407d0630(struct s_1407d0630_0 *a1, struct s_1407d0630_1 *a2, uint32_t a3);
void sub_1407d07b0(struct s_1407d07b0_0 *a1, struct s_1407d07b0_1 *a2, uint32_t a3, uint32_t a4);
void sub_1407d08a0(struct s_1407d08a0_0 *a1, uint32_t a2);
int32_t sub_1407d0af0(struct s_1407d0af0_0 *a1, struct s_1407d0af0_1 *a2, uint8_t a3);
void sub_1407d0ba0(struct s_1407d0ba0_0 *a1, uint64_t a2, uint32_t a3);
void sub_1407d0d60(struct s_1407d0d60_0 *a1, uint32_t a2);
void sub_1407d0d80(struct s_1407d0d80_0 *a1);
uint64_t sub_1407d0e40(struct s_1407d0e40_0 *a1, void *a2, void *a3);
int32_t sub_1407d1050(struct s_1407d1050_0 *a1, uint64_t a2);
void sub_1407d12a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
