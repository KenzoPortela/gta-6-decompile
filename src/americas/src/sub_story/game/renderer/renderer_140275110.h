#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140275110_32 s_1400016d0_33
#define s_1402758a0_33 s_1400525e0_35
#define s_1402751f0_0 s_140050480_35
#define s_140275280_32 s_1400faaa0_2
#define s_140275280_33 s_1400faaa0_2
#define s_140275360_32 s_140073030_34
#define s_140275360_33 s_140001550_33
#define s_140275460_33 s_1400faaa0_2
#define s_140275460_35 s_1400faaa0_2
#define s_1402756a0_0 s_1401cd020_0
#define s_140275710_0 s_140050480_35
#define s_140275710_1 s_140007b80_0
#define s_1402758a0_32 s_140014650_34
#define s_1402758a0_35 s_1402758a0_34

#define FD_SLOTS_class_1465005f0 FD_SLOTS_class_1465004b0
struct class_1465005f0_vtbl { FD_SLOTS_class_1465005f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465005f0_vtbl) == 56, "");
#define FD_SLOTS_class_1465006b0 FD_SLOTS_class_1465004b0
struct class_1465006b0_vtbl { FD_SLOTS_class_1465006b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465006b0_vtbl) == 56, "");
#define FD_FIELDS_class_1465005f0 FD_FIELDS_class_1465004b0 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[252]; \
    uint32_t f0x120_32; \
    uint32_t f0x124_32; \
    uint64_t f0x128_64;  \
    uint64_t f0x130_64;  \
    uint8_t f0x138_8; \
    uint8_t _pad_0x139[7]; \
    uint32_t f0x140_32; \
    uint8_t f0x144_8; \
    uint8_t _pad_0x145[3];
struct class_1465005f0 { union { struct class_1465005f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465005f0 
#ifdef __cplusplus
int32_t vf3(); struct class_1465005f0 * ctor(struct s_140fec760_1 *a2, uint64_t a3); struct class_1465005f0 * deleting_dtor(uint32_t a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465005f0) == 328, "");
#define FD_FIELDS_class_1465006b0 FD_FIELDS_class_1465004b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[7]; \
            uint64_t f0x70_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1465006b0 { union { struct class_1465006b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465006b0 
#ifdef __cplusplus
int8_t vf2(); struct class_1465006b0 * ctor(struct s_140eca590_1 *a2, uint64_t a3); struct class_1465006b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465006b0) == 120, "");
struct s_140275110_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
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
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[8];
            uint32_t f0xb4_32;
            uint16_t f0xb8_16;
            uint8_t _pad_0xba[2];
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            uint32_t f0xd4_32;
            uint8_t f0xd8_8;
            uint8_t f0xd9_8;
            uint8_t f0xda_8;
            uint8_t f0xdb_8;
            uint8_t f0xdc_8;
            uint8_t f0xdd_8;
            uint8_t f0xde_8;
            uint8_t f0xdf_8;
            uint8_t f0xe0_8;
            uint8_t f0xe1_8;
            uint8_t f0xe2_8;
            uint8_t f0xe3_8;
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[1];
            uint8_t f0xe6_8;
            uint8_t f0xe7_8;
            uint8_t f0xe8_8;
            uint8_t f0xe9_8;
            uint8_t _pad_0xea[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[108];
            uint64_t f0xbc_64;
            uint8_t _pad1_0xc4[8];
            uint64_t f0xcc_64;
            uint8_t _pad1_0xd4[4];
            uint32_t f0xd8_32;
            uint16_t f0xdc_16;
            uint8_t _pad1_0xde[1];
            uint32_t f0xdf_32;
            uint8_t _pad1_0xe3[1];
            uint32_t f0xe4_32;
            uint8_t _pad1_0xe8[1];
            uint16_t f0xe9_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275110_33) == 235, "");
struct s_1402751f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402751f0_32) == 88, "");
struct s_140275360_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275360_2) == 24, "");
struct s_140275360_34 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[80];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275360_34) == 141, "");
struct s_140275400_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275400_2) == 32, "");
struct s_140275460_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275460_32) == 32, "");
struct s_140275460_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275460_34) == 32, "");
struct s_140275540_0 {
    uint8_t _pad_0x0[2838];
    uint8_t f0xb16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275540_0) == 2839, "");
struct s_140275710_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[1];
    uint8_t f0x5e_8;
    uint8_t f0x5f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275710_32) == 96, "");
struct s_1402758a0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402758a0_1) == 88, "");
struct s_1402758a0_34 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[15];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402758a0_34) == 32, "");
#define s_1402755a0_0 class_14646e7e0
#define s_140275110_0 class_14646f650
#define s_1402751f0_1 class_14646f650
#define s_140275a50_0 class_1465006b0

struct class_14646e990;
struct class_146514960;
struct class_146514a70;
struct class_146515190;
#define s_140275110_0 class_14646f650
struct class_14646f650;
struct s_140050480_35;
#define s_1402751f0_1 class_14646f650
struct class_14646f650;
struct s_140275360_2;
struct s_140275400_2;
struct s_140275540_0;
#define s_1402755a0_0 class_14646e7e0
struct class_14646e7e0;
struct s_1401cd020_0;
struct s_140050480_35;
struct s_140007b80_0;
struct s_1402758a0_1;
#define s_140275a50_0 class_1465006b0
struct class_1465006b0;

void sub_140275110(struct s_140275110_0 *a1, uint32_t a2);
void sub_1402751f0(struct s_1402751f0_0 *a1, struct s_1402751f0_1 *a2, uint32_t a3);
void sub_140275540(struct s_140275540_0 *a1);
void sub_1402755a0(struct s_1402755a0_0 *a1);
void sub_140275650(struct s_1402756a0_0 *a1, uint64_t a2, uint64_t a3);
void sub_1402756a0(struct s_1402756a0_0 *a1, void *a2);
void sub_140275710(struct s_140275710_0 *a1, struct s_140275710_1 *a2);
void sub_1402758a0(struct s_140275a50_0 *a1, struct s_1402758a0_1 *a2, uint32_t a3);
void sub_140275a50(struct s_140275a50_0 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
