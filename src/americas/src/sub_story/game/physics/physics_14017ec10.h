#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#define s_14017f3f0_32 s_14004c170_33
#define s_14017fcf0_0 s_14004c170_33
#define s_14017fd90_37 s_140109030_32
#define s_14017ec10_2 s_140005030_32
#define s_14017f080_0 s_14017ec10_2
#define s_14017ec10_32 s_14001a900_33
#define s_14017ec10_33 s_140057c80_38
#define s_140180310_0 s_14017f0a0_0
#define s_14017f0a0_33 s_140040120_33
#define s_14017f1c0_1 s_140032130_34
#define s_14017f470_0 s_14017f2a0_0
#define s_14017f470_32 s_1401294b0_1
#define s_14017fa80_32 s_140001550_32
#define s_14017fa80_33 s_140003a10_33
#define s_14017fa80_34 s_140003fc0_33
#define s_14017fd90_32 s_140001550_32
#define s_14017fd90_33 s_140003a10_33
#define s_14017fd90_34 s_14011b010_33
#define s_14017fd90_35 s_140003a10_33
#define s_14017fd90_36 s_140003a10_33
#define s_14017fd90_38 s_14014da20_52
#define s_14017fd90_39 s_14000b810_32
#define s_14017fd90_40 s_140003a10_33
#define s_14017fd90_41 s_140003a10_33
#define s_140180310_33 s_140040120_33
#define s_1401803e0_0 s_1401294b0_1

#define FD_FIELDS_class_1466d0c20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[92]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint64_t f0x7c_64; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
            union { uint64_t f0x98_64; struct class_1466d1590 *f0x98_p; }; \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64;  \
            uint8_t _pad_0xb8[440]; \
            uint16_t f0x270_16; \
            uint8_t f0x272_8; \
            uint8_t _pad_0x273[125]; \
            uint16_t f0x2f0_16; \
            uint8_t f0x2f2_8; \
            uint8_t _pad_0x2f3[125]; \
            uint8_t f0x370_8; \
            uint16_t f0x371_16; \
            uint8_t _pad_0x373[13]; \
            uint32_t f0x380_32; \
            uint8_t f0x384_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[108]; \
            uint64_t f0x74_64; \
        }; \
    };
struct class_1466d0c20 {
    union {
        struct __attribute__((packed)) { union { struct class_1466d0c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d0c20 };
        struct __attribute__((packed)) { uint8_t _at_class_1466d0cb0_base[1]; struct class_1466d0cb0 class_1466d0cb0_base; };
    };
#ifdef __cplusplus
struct class_1466d0c20 * ctor(struct class_1466d1590 *a2, uint32_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d0c20) == 1389, "");
struct s_14017ec10_1 {
    uint8_t _pad_0x0[676];
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[276];
    uint8_t f0x3bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017ec10_1) == 957, "");
struct s_14017ec10_34 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017ec10_34) == 16, "");
struct s_14017f0a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[14];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[14];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[186];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f0a0_0) == 312, "");
struct s_14017f0a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f0a0_32) == 16, "");
struct s_14017f170_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[4];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[19];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[472];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f170_0) == 620, "");
struct s_14017f170_32 {
    uint8_t _pad_0x0[752];
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f170_32) == 753, "");
struct s_14017f2a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[3];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[456];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f2a0_0) == 620, "");
struct s_14017f2a0_1 {
    uint8_t _pad_0x0[4240];
    uint64_t f0x1090_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f2a0_1) == 4248, "");
struct s_14017f380_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[724];
    uint8_t f0x384_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f380_0) == 901, "");
struct s_14017f380_32 {
    uint8_t _pad_0x0[1043];
    uint8_t f0x413_8;
    uint8_t _pad_0x414[4];
    uint32_t f0x418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f380_32) == 1052, "");
struct s_14017f470_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[421];
    uint8_t f0x1d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f470_33) == 474, "");
struct s_14017f470_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f470_34) == 44, "");
struct s_14017f470_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f470_35) == 24, "");
struct s_14017f9f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[10476];
    uint64_t f0x2908_64;
    uint8_t _pad_0x2910[512];
    uint64_t f0x2b10_64;
    uint8_t _pad_0x2b18[512];
    uint64_t f0x2d18_64;
    uint8_t _pad_0x2d20[77];
    uint64_t f0x2d6d_64;
    uint8_t _pad_0x2d75[3];
    uint64_t f0x2d78_64;
    uint8_t _pad_0x2d80[10496];
    uint64_t f0x5680_64;
    uint8_t _pad_0x5688[512];
    uint64_t f0x5888_64;
    uint8_t _pad_0x5890[512];
    uint64_t f0x5a90_64;
    uint8_t _pad_0x5a98[77];
    uint64_t f0x5ae5_64;
    uint8_t _pad_0x5aed[3];
    uint32_t f0x5af0_32;
    uint8_t _pad_0x5af4[8];
    uint32_t f0x5afc_32;
    uint8_t f0x5b00_8;
    uint8_t _pad_0x5b01[7];
    uint64_t f0x5b08_64;
    uint32_t f0x5b10_32;
    uint32_t f0x5b14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017f9f0_0) == 23320, "");
struct s_140180310_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140180310_32) == 16, "");
struct s_1401803e0_1 {
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
    uint16_t f0x3b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401803e0_1) == 954, "");
struct s_1401803e0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[44];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[24];
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint8_t f0x8a_8;
            uint8_t f0x8b_8;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint32_t f0xa8_32;
            uint16_t f0xac_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[122];
            uint8_t f0x7a_8;
            uint8_t f0x7b_8;
            uint8_t _pad1_0x7c[14];
            uint16_t f0x8a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401803e0_3) == 174, "");
struct s_1401803e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[15];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[1];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401803e0_32) == 120, "");
#define s_1401803e0_2 class_1466d0d20
#define s_14017f1c0_0 class_1466d1590
#define s_14017f570_0 class_1466d1590
#define s_14017fd90_1 class_1466d1590

struct class_1466d0c20;
struct class_1466d0cb0;
struct class_1466d0d20;
struct class_1466d1590;
struct s_14017ec10_1;
struct s_140005030_32;
struct s_140005030_32;
struct s_14017f0a0_0;
struct s_14017f170_0;
struct s_140032130_34;
struct s_14017f2a0_0;
struct s_14017f2a0_1;
struct s_14017f380_0;
struct s_14017f2a0_0;
struct s_14017f9f0_0;
struct s_14004c170_33;
struct s_14017f0a0_0;
struct s_1401294b0_1;
struct s_1401803e0_1;
#define s_1401803e0_2 class_1466d0d20
struct class_1466d0d20;
struct s_1401803e0_3;
struct s_144f3da30_2;

extern const uint8_t g_1466d0c20[];
extern const uint8_t g_1466d0cb0[];
extern const uint8_t g_1466d0d20[];
extern uint64_t g_14a92ea28;
extern uint64_t g_14a92ea30;
extern uint64_t g_14a92ea40;
extern uint64_t g_14a92ea48;

void sub_14017f080(struct s_14017f080_0 *a1, struct class_1466d1590 *a2);
void *sub_14017f0a0(struct s_14017f0a0_0 *a1, uint32_t a2);
int32_t sub_14017f170(struct s_14017f170_0 *a1);
int32_t sub_14017f1c0(struct class_1466d1590 *a1, struct s_14017f1c0_1 *a2, void *a3, void *a4, uint32_t a5);
int32_t sub_14017f2a0(struct s_14017f2a0_0 *a1, struct s_14017f2a0_1 *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
void sub_14017f380(struct s_14017f380_0 *a1, void *a2);
int8_t sub_14017f3b0(uint8_t a1, void *a2, void *a3);
void sub_14017f470(struct s_14017f470_0 *a1);
int32_t sub_14017f570(struct class_1466d1590 *a1, uint32_t a2);
struct s_14017f9f0_0 *sub_14017f9f0(struct s_14017f9f0_0 *a1);
void sub_14017fcf0(struct s_14017fcf0_0 *a1, struct s_144f3da30_2 *a2, void *a3, void *a4, uint32_t a5);
void *sub_1401802c0(void *a1);
uint64_t sub_140180310(struct s_140180310_0 *a1, uint32_t a2);
uint64_t sub_1401803e0(struct s_1401803e0_0 *a1, struct s_1401803e0_1 *a2, struct s_1401803e0_2 *a3, struct s_1401803e0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
