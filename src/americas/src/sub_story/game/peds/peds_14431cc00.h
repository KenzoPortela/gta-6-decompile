#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_14431d120_41 s_14008e810_0
#define s_14431ce80_35 s_140212fd0_33
#define s_14431d120_34 s_140212fd0_33
#define s_14431ce80_33 s_140214df0_32
#define s_14431d120_32 s_140214df0_32
#define s_14431ce80_34 s_142c3e400_36
#define s_14431d120_33 s_142c3e400_36
#define s_14431d120_37 s_142c3e400_36
#define s_14431ce80_32 s_140001550_32
#define s_14431ce80_36 s_1413d84d0_32
#define s_14431ce80_37 s_140003a10_33
#define s_14431ce80_38 s_140003a10_33
#define s_14431ce80_39 s_144314970_42
#define s_14431ce80_40 s_140050480_35
#define s_14431d030_32 s_140003c30_33
#define s_14431d030_33 s_140213530_1
#define s_14431d120_36 s_140003c30_33
#define s_14431d120_38 s_144315220_32
#define s_14431d120_39 s_1434953f0_32
#define s_14431d120_40 s_141ae9bb0_34
#define s_14431d120_42 s_1402018a0_1
#define s_14431d9b0_0 s_1400f9c40_32

#define FD_SLOTS_class_1465c58b0 FD_SLOTS_class_14647da00
struct class_1465c58b0_vtbl { FD_SLOTS_class_1465c58b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c58b0_vtbl) == 104, "");
#define FD_FIELDS_class_1465c58b0 FD_FIELDS_class_14647da00 \
    uint64_t f0x30_64;  \
    uint8_t f0x38_8;
struct class_1465c58b0 { union { struct class_1465c58b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c58b0 
#ifdef __cplusplus
struct class_1465c58b0 * ctor(struct class_1465c5d30 *a2, void *a3); struct class_1465c58b0 * vf3(uint32_t a2); struct class_1465c58b0 * vf8(); void ctor_2(); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c58b0) == 57, "");
struct s_14431cff0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431cff0_0) == 116, "");
struct s_14431d120_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431d120_0) == 57, "");
struct s_14431d120_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[12];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[4];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431d120_35) == 128, "");
#define s_14431ce30_16 class_1465c58b0
#define s_14431d030_0 class_1465c58b0
#define s_14431cc00_32 class_146628a10
#define s_14431cd60_32 class_146628a10

struct class_1465c58b0;
struct class_1465c5d30;
#define s_14431ce30_16 class_1465c58b0
struct class_1465c58b0;
struct s_14431cff0_0;
#define s_14431d030_0 class_1465c58b0
struct class_1465c58b0;
struct s_14431d120_0;
struct s_1400f9c40_32;

extern const uint8_t g_1465c58b0[];

int8_t class_1465c5d30__vf5(uint64_t a1, uint32_t a2);
void *class_1465c5d30__vf6(uint64_t a1, void *a2);
int8_t class_1465c58b0__vf0(uint64_t a1, uint32_t a2);
void *class_1465c58b0__vf1(uint64_t a1, void *a2);
void sub_14431cff0(struct s_14431cff0_0 *a1, float a2, float a3);
void sub_14431d030(struct s_14431d030_0 *a1);
int32_t sub_14431d120(struct s_14431d120_0 *a1);
void sub_14431d9b0(struct s_14431d9b0_0 *a1);

#ifdef __cplusplus
}
#endif
