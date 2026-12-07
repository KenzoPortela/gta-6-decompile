#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_144ccac70_33 s_140075a70_33
#define s_144cca210_32 s_1400c9040_32
#define s_144cca410_33 s_1400c9040_32
#define s_144ccac70_32 s_1400c9040_32
#define s_144ccd4d0_32 s_1400c9040_32
#define s_144cca2e0_32 s_1400cb560_0
#define s_144cca410_32 s_1400cb560_0
#define s_144cca6a0_32 s_1400cb560_0
#define s_144ccece0_1 s_140937e50_1
#define s_144ccedb0_0 s_140937e50_1
#define s_144ccece0_32 s_140b21bb0_32
#define s_144ccedb0_32 s_140b21bb0_32
#define s_144ccece0_33 s_140b21bb0_33
#define s_144ccedb0_33 s_140b21bb0_33
#define s_144ccece0_34 s_140b21bb0_34
#define s_144ccedb0_34 s_140b21bb0_34
#define s_144ccece0_35 s_140b21bb0_36
#define s_144ccece0_36 s_140b21bb0_37
#define s_144cc9eb0_16 s_141560de0_35
#define s_144cc9eb0_32 s_141560de0_34
#define s_144cc9eb0_33 s_141560de0_35
#define s_144cc9eb0_34 s_141560de0_34
#define s_144cc9eb0_35 s_141560de0_35
#define s_144cca2e0_33 s_1412c5900_34
#define s_144cca410_35 s_1405c9a70_37
#define s_144cca6a0_34 s_140004850_16
#define s_144cca6a0_36 s_144cca6a0_33
#define s_144cca6a0_37 s_140004850_16
#define s_144ccac70_35 s_140118050_0
#define s_144ccd4d0_38 s_1405c9a70_37
#define s_144ccd4d0_40 s_1405c9a70_37
#define s_144ccd970_32 s_140068c00_35
#define s_144ccd970_34 s_140068c00_35
#define s_144ccdca0_32 s_140001830_35
#define s_144ccdcc0_2 s_1400b2080_32

#define FD_SLOTS_class_146722e50 FD_SLOTS_class_14633c410
struct class_146722e50_vtbl { FD_SLOTS_class_146722e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146722e50_vtbl) == 224, "");
#define FD_SLOTS_class_146723190 FD_SLOTS_class_14633c4f0
struct class_146723190_vtbl { FD_SLOTS_class_146723190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146723190_vtbl) == 240, "");
#define FD_SLOTS_class_146724550 FD_SLOTS_class_14633c410
struct class_146724550_vtbl { FD_SLOTS_class_146724550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146724550_vtbl) == 224, "");
#define FD_FIELDS_class_146722e50 FD_FIELDS_class_14633c410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4b[21]; \
            union { uint64_t f0x60_64; struct class_1462e6510 *f0x60_p; }; \
            union { uint64_t f0x68_64; struct class_146723190 *f0x68_p; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            uint16_t f0x7c_16; \
            uint16_t f0x7e_16; \
            uint16_t f0x80_16; \
            uint16_t f0x82_16; \
            uint16_t f0x84_16; \
            uint16_t f0x86_16; \
            uint16_t f0x88_16; \
            uint16_t f0x8a_16; \
            uint16_t f0x8c_16; \
            uint16_t f0x8e_16; \
            uint16_t f0x90_16; \
            uint16_t f0x92_16; \
            uint16_t f0x94_16; \
            uint16_t f0x96_16; \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint16_t f0x9c_16; \
            uint16_t f0x9e_16; \
            uint16_t f0xa0_16; \
            uint8_t f0xa2_8; \
            uint8_t f0xa3_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b[41]; \
            uint64_t f0x74_64; \
            uint8_t _pad1_0x7c[30]; \
            uint64_t f0x9a_64; \
        }; \
    };
struct class_146722e50 { union { struct class_146722e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146722e50 
#ifdef __cplusplus
int32_t vf10(uint64_t a2, uint16_t a3); struct class_146722e50 * ctor(struct class_1462e6510 *a2, struct class_146723190 *a3); struct class_146722e50 * deleting_dtor(uint32_t a2); uint128_t vf14(); void dtor(); void vf8(struct class_146696f80 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146722e50) == 164, "");
#define FD_FIELDS_class_146723190 FD_FIELDS_class_14633c4f0 \
    uint8_t _pad_0x59[19]; \
    union { uint32_t f0x6c_32; float f0x6c_f32; }; \
    uint32_t f0x70_32; \
    union { uint32_t f0x74_32; float f0x74_f32; }; \
    union { uint32_t f0x78_32; float f0x78_f32; }; \
    uint8_t _pad_0x7c[8]; \
    uint32_t f0x84_32; \
    uint64_t f0x88_64;  \
    uint8_t f0x90_8;
struct class_146723190 { union { struct class_146723190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146723190 
#ifdef __cplusplus
int8_t vf28(); struct class_146723190 * ctor(); struct class_146723190 * deleting_dtor(uint32_t a2); uint64_t vf13(); void vf14(); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146723190) == 145, "");
#define FD_FIELDS_class_146724550 FD_FIELDS_class_14633c410 \
    uint8_t _pad_0x4b[21]; \
    uint8_t f0x60_8; \
    uint8_t f0x61_8; \
    uint8_t _pad_0x62[6]; \
    union { uint32_t f0x68_32; float f0x68_f32; }; \
    union { uint32_t f0x6c_32; float f0x6c_f32; }; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint32_t f0x78_32; \
    uint64_t f0x7c_64; \
    uint8_t f0x84_8; \
    uint8_t _pad_0x85[3]; \
    uint64_t f0x88_64;  \
    uint8_t _pad_0x90[172]; \
    uint32_t f0x13c_32; \
    uint32_t f0x140_32; \
    uint32_t f0x144_32; \
    uint32_t f0x148_32; \
    uint8_t _pad_0x14c[4]; \
    union { uint32_t f0x150_32; float f0x150_f32; }; \
    union { uint32_t f0x154_32; float f0x154_f32; }; \
    union { uint32_t f0x158_32; float f0x158_f32; }; \
    union { uint32_t f0x15c_32; float f0x15c_f32; }; \
    union { uint32_t f0x160_32; float f0x160_f32; }; \
    uint32_t f0x164_32; \
    uint32_t f0x168_32; \
    uint32_t f0x16c_32; \
    uint8_t f0x170_8; \
    uint8_t f0x171_8; \
    uint8_t f0x172_8; \
    uint8_t _pad_0x173[1]; \
    uint32_t f0x174_32;
struct class_146724550 { union { struct class_146724550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146724550 
#ifdef __cplusplus
int32_t vf10(uint64_t a2, uint16_t a3); int8_t vf17(); int8_t vf7(void *a2); struct class_146724550 * ctor(); struct class_146724550 * deleting_dtor(uint32_t a2); struct s_144ce0950_16 * vf13(struct class_146699e40 *a2); uint128_t vf8(struct class_146696f80 *a2); uint64_t vf11(struct class_146696f80 *a2, uint16_t a3, struct s_144cdf140_3 *a4); uint64_t vf6(struct s_140003fc0_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146724550) == 376, "");
struct s_144cca6a0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[48];
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cca6a0_2) == 72, "");
struct s_144cca6a0_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[10];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cca6a0_33) == 96, "");
struct s_144cca6a0_35 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[10];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[20];
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cca6a0_35) == 124, "");
struct s_144ccac70_36 {
    uint8_t _pad_0x0[134];
    uint16_t f0x86_16;
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
    uint16_t f0x8c_16;
    uint16_t f0x8e_16;
    uint8_t _pad_0x90[6];
    uint16_t f0x96_16;
    uint8_t _pad_0x98[8];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ccac70_36) == 162, "");
struct s_144ccd4d0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[6];
            uint16_t f0x50_16;
            uint8_t _pad_0x52[287];
            uint8_t f0x171_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ccd4d0_33) == 370, "");
struct s_144ccd4d0_34 {
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[82];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[209];
    uint8_t f0x171_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ccd4d0_34) == 370, "");
struct s_144ccd4d0_36 {
    uint8_t _pad_0x0[57];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[98];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ccd4d0_36) == 160, "");
struct s_144ccd970_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ccd970_2) == 72, "");
#define s_144cc9f80_32 class_146628a10
#define s_144cceac0_32 class_146628a10
#define s_144ccec00_32 class_146628a10
#define s_144ccedb0_35 class_146628a10
#define s_144ccac70_1 class_146696f80
#define s_144cc9e00_0 class_146722e50
#define s_144cc9eb0_0 class_146722e50
#define s_144cca3c0_0 class_146722e50
#define s_144cca410_0 class_146722e50
#define s_144cca6a0_0 class_146722e50
#define s_144ccac70_0 class_146722e50
#define s_144ccd4d0_0 class_146722e50
#define s_144ccd970_0 class_146722e50
#define s_144ccdcc0_0 class_146722e50
#define s_144cce240_0 class_146722e50
#define s_144cce940_0 class_146722e50
#define s_144ccec00_33 class_146722e50
#define s_144cca410_34 class_146723190
#define s_144ccac70_34 class_146723190
#define s_144ccd970_33 class_146723190
#define s_144cce940_16 class_146723190
#define s_144ccd4d0_35 class_146724550
#define s_144ccd4d0_37 class_146724550
#define s_144ccd4d0_39 class_146724550

struct class_1462e6510;
struct class_146722e50;
struct class_146723190;
struct s_140b21df0_0;
#define s_140b70830_2 class_146696f80
struct class_146696f80;
struct s_144cca6a0_2;
#define s_144ccac70_1 class_146696f80
struct class_146696f80;
struct s_144ccd970_2;
struct s_1400b2080_32;
struct s_140937e50_1;
struct s_140937e50_1;
#define s_144ce0d90_2 class_146696f80
struct class_146696f80;
#define s_144f64640_0 class_146696f80
struct class_146696f80;
#define s_144f64b10_0 class_146696f80
struct class_146696f80;

extern const uint8_t g_1461856f0[];
extern const uint8_t g_146722ca0[];
extern const uint8_t g_146722d60[];
extern const uint8_t g_146722d70[];
extern const uint8_t g_146722e20[];
extern const uint8_t g_146722e30[];
extern const uint8_t g_146722e38[];
extern const uint8_t g_146722e50[];
extern const uint8_t g_146723190[];
extern uint64_t g_14abbd508;

void sub_144cc9e00(struct class_146722e50 *a1);
void sub_144cc9eb0(struct class_146722e50 *a1);
int32_t class_146722e50__vf7(uint64_t a1, void *a2);
void sub_144cca3c0(struct class_146722e50 *a1, struct s_144f64b10_0 *a2);
void sub_144cca410(struct class_146722e50 *a1);
void sub_144cca6a0(struct class_146722e50 *a1, struct s_144f64640_0 *a2, struct s_144cca6a0_2 *a3);
void sub_144ccac70(struct class_146722e50 *a1, struct s_144ccac70_1 *a2);
void sub_144ccd4d0(struct class_146722e50 *a1, struct s_144ce0d90_2 *a2, float a3, uint128_t a4);
void sub_144ccd970(struct class_146722e50 *a1, struct s_140b70830_2 *a2, struct s_144ccd970_2 *a3);
void *sub_144ccdca0(uint32_t a1);
void sub_144ccdcc0(struct class_146722e50 *a1, struct s_144f64640_0 *a2, struct s_144ccdcc0_2 *a3);
float sub_144cce1e0(struct class_146723190 *a1, uint32_t a2);
void sub_144cce230(struct class_146723190 *a1, uint64_t a2);
int8_t sub_144cce240(struct class_146722e50 *a1, struct class_1462e6510 *a2);
void sub_144cce940(struct class_146722e50 *a1, struct s_144f64b10_0 *a2);
uint64_t sub_144ccece0(struct s_140b21df0_0 *a1, struct s_144ccece0_1 *a2, uint64_t a3, uint64_t a4);
void *sub_144ccedb0(struct s_144ccedb0_0 *a1);

#ifdef __cplusplus
}
#endif
