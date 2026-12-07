#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_14198d680_32 s_1400016d0_33
#define s_14198d720_32 s_1400016d0_33
#define s_14198d720_34 s_1400016d0_33
#define s_14198d8c0_0 s_1400016d0_33
#define s_14198d930_32 s_1400016d0_33
#define s_14198d930_33 s_1400016d0_33
#define s_14198e420_1 s_1400016d0_33
#define s_14198e650_0 s_1400016d0_33
#define s_14198e790_32 s_1400016d0_33
#define s_14198e790_33 s_1400016d0_33
#define s_14198f120_2 s_1400016d0_33
#define s_14198f500_2 s_1400016d0_33
#define s_14198f6c0_0 s_1400016d0_33
#define s_14198f770_0 s_1400016d0_33
#define s_14198fb50_1 s_1400016d0_33
#define s_14198fdc0_32 s_1400016d0_33
#define s_141990280_32 s_1400016d0_33
#define s_141990280_33 s_1400016d0_33
#define s_141990530_1 s_1400016d0_33
#define s_141990a20_0 s_1400016d0_33
#define s_141991060_32 s_1400016d0_33
#define s_141991060_33 s_1400016d0_33
#define s_14198f770_32 s_14000e2a0_36
#define s_14198d720_33 s_14006bfa0_0
#define s_14198eaa0_32 s_140080cb0_32
#define s_14198ecd0_32 s_14018aa50_32
#define s_14198ef80_32 s_140081520_33
#define s_14198efc0_32 s_140001440_34
#define s_14198f770_33 s_140f9d5e0_34
#define s_14198f770_34 s_140006c10_32
#define s_14198f770_35 s_140006c10_32
#define s_141990ce0_33 s_1415ca200_3
#define s_141990ce0_35 s_1401e49d0_33
#define s_141990ce0_36 s_1400095a0_32
#define s_141990ce0_37 s_1401e49d0_33
#define s_141991060_34 s_140052c00_37
#define s_1413d9840_1 s_1400016d0_33
#define s_144fe3470_1 s_1400016d0_33

#define FD_SLOTS_class_1463cc6a0 FD_SLOTS_class_14651d140
struct class_1463cc6a0_vtbl { FD_SLOTS_class_1463cc6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc6a0_vtbl) == 56, "");
#define FD_SLOTS_class_1466bc780 FD_SLOTS_class_1466c1a00
struct class_1466bc780_vtbl { FD_SLOTS_class_1466bc780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466bc780_vtbl) == 1128, "");
#define FD_FIELDS_class_1463cc6a0 FD_FIELDS_class_14651d140 \
    uint8_t _pad_0x660[32]; \
    uint64_t f0x680_64; \
    uint16_t f0x688_16; \
    uint8_t _pad_0x68a[54]; \
    uint64_t f0x6c0_64; \
    uint16_t f0x6c8_16; \
    uint8_t _pad_0x6ca[54]; \
    uint64_t f0x700_64; \
    uint16_t f0x708_16; \
    uint8_t _pad_0x70a[54]; \
    uint64_t f0x740_64; \
    uint16_t f0x748_16; \
    uint8_t _pad_0x74a[54]; \
    uint64_t f0x780_64; \
    uint16_t f0x788_16; \
    uint8_t _pad_0x78a[54]; \
    uint64_t f0x7c0_64; \
    uint16_t f0x7c8_16; \
    uint8_t _pad_0x7ca[54]; \
    uint64_t f0x800_64; \
    uint16_t f0x808_16; \
    uint8_t _pad_0x80a[54]; \
    uint64_t f0x840_64; \
    uint16_t f0x848_16; \
    uint8_t _pad_0x84a[22]; \
    uint64_t f0x860_64; \
    union { uint32_t f0x868_32; float f0x868_f32; }; \
    uint8_t f0x86c_8; \
    uint8_t _pad_0x86d[3]; \
    uint32_t f0x870_32; \
    uint8_t _pad_0x874[12];
struct class_1463cc6a0 { union { struct class_1463cc6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc6a0 
#ifdef __cplusplus
struct class_1463cc6a0 * ctor(uint64_t a2); struct class_1463cc6a0 * deleting_dtor(uint32_t a2); void vf2(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc6a0) == 2176, "");
#define FD_FIELDS_class_1466bc780 FD_FIELDS_class_1466c1a00
struct class_1466bc780 { union { struct class_1466bc780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466bc780 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_1466bc780 * ctor(struct s_140fdecc0_1 *a2, float a3, uint16_t a4, uint32_t a5); struct class_1466bc780 * vf4(); uint64_t vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466bc780) == 2936, "");
struct s_14198e650_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e650_32) == 16, "");
struct s_14198e650_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e650_33) == 40, "");
struct s_14198e650_34 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e650_34) == 128, "");
struct s_14198e650_35 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e650_35) == 52, "");
struct s_141990a20_32 {
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
    uint64_t f0x4b0_64;
    uint8_t _pad_0x4b8[944];
    union { uint32_t f0x868_32; float f0x868_f32; };
    uint8_t f0x86c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141990a20_32) == 2157, "");
struct s_141990ce0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[18];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141990ce0_32) == 28, "");
struct s_141990ce0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141990ce0_34) == 48, "");
#define s_141990530_32 class_1463cc6a0
#define s_14198f120_32 class_1463e5de0
#define s_14198f500_32 class_1463e5de0
#define s_14198d680_0 class_1466bc780
#define s_14198d720_0 class_1466bc780
#define s_14198d930_0 class_1466bc780
#define s_14198e320_0 class_1466bc780
#define s_14198e420_0 class_1466bc780
#define s_14198e790_0 class_1466bc780
#define s_14198e8e0_0 class_1466bc780
#define s_14198eaa0_0 class_1466bc780
#define s_14198ecd0_0 class_1466bc780
#define s_14198f120_0 class_1466bc780
#define s_14198f500_0 class_1466bc780
#define s_14198fdc0_0 class_1466bc780
#define s_141990280_0 class_1466bc780
#define s_141990530_0 class_1466bc780
#define s_141991060_0 class_1466bc780

struct class_1463cc6a0;
struct class_1466bc780;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_146183508[];

void sub_14198d680(struct class_1466bc780 *a1);
void sub_14198d720(struct class_1466bc780 *a1);
int8_t sub_14198d8c0(struct s_14198d8c0_0 *a1, uint32_t a2);
void sub_14198d930(struct class_1466bc780 *a1);
uint64_t sub_14198e320(struct class_1466bc780 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_14198e420(struct class_1466bc780 *a1, struct s_14198e420_1 *a2, struct s_14198e650_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
__regs_t sub_14198e650(struct s_14198e650_0 *a1);
void sub_14198e790(struct class_1466bc780 *a1, void *a2, void *a3);
void sub_14198e8e0(struct class_1466bc780 *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_14198eaa0(struct class_1466bc780 *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_14198ecd0(struct class_1466bc780 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void *sub_14198ef80(uint32_t a1);
void *sub_14198efc0(uint32_t a1);
int8_t sub_14198f050(void *a1, void *a2, void *a3, void *a4, uint32_t a5);
void sub_14198f120(struct class_1466bc780 *a1, uint64_t a2, struct s_14198f120_2 *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_14198f500(struct class_1466bc780 *a1, struct s_14198f6c0_0 *a2, struct s_14198f500_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6);
int8_t sub_14198f6c0(struct s_14198f6c0_0 *a1);
int8_t sub_14198f770(struct s_14198f770_0 *a1, uint128_t a2);
int32_t sub_14198fb50(uint128_t a1, struct s_14198fb50_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_14198fdc0(struct class_1466bc780 *a1, void *a2, struct s_144fe3470_1 *a3, float a4);
void sub_141990280(struct class_1466bc780 *a1);
void sub_141990530(struct class_1466bc780 *a1, struct s_141990530_1 *a2, struct s_1413d9840_1 *a3);
void sub_141990a20(struct s_141990a20_0 *a1, struct s_1413d9840_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int32_t sub_141990ce0(struct class_1463cc6a0 *a1, void *a2);
void sub_141991060(struct class_1466bc780 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
