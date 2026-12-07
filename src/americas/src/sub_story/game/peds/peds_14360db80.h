#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_14360dc20_32 s_140001440_32
#define s_14360dc80_32 s_140001440_32
#define s_14360dcf0_32 s_140001440_32
#define s_14360dfa0_32 s_140001440_32
#define s_14360e020_32 s_140001440_32
#define s_14360e020_33 s_1400cb1a0_34
#define s_14360e060_32 s_140001440_32
#define s_14360e0e0_32 s_140001440_32
#define s_14360e160_32 s_140001440_32
#define s_14360e160_33 s_1411d2660_34
#define s_14360e2a0_16 s_140aa12f0_0
#define s_14360e2a0_32 s_14360e2a0_16
#define s_14360e380_32 s_140001440_32
#define s_14360e440_32 s_140001440_32
#define s_14360e4b0_1 s_1400095e0_32
#define s_14360e520_0 s_140001140_32
#define s_14360e540_1 s_1402018a0_1
#define s_14360e540_3 s_14007c4d0_32
#define s_14360e5b0_1 s_1400095e0_32
#define s_14360e620_0 s_140001140_32
#define s_14360e630_1 s_1400095e0_32
#define s_14360e6a0_0 s_14360e670_0
#define s_14360e6a0_1 s_14360e670_1
#define s_14360e700_0 s_14360e6a0_32
#define s_14360e700_2 s_1402018a0_1
#define s_14360e760_1 s_14360e700_2
#define s_14360e760_0 s_140003340_34
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_146477d60 FD_SLOTS_class_14647ba30
struct class_146477d60_vtbl { FD_SLOTS_class_146477d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477d60_vtbl) == 88, "");
#define FD_SLOTS_class_146479640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146479640_vtbl { FD_SLOTS_class_146479640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479640_vtbl) == 72, "");
#define FD_FIELDS_class_146477d60 FD_FIELDS_class_14647ba30 \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8;
struct class_146477d60 { union { struct class_146477d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477d60 
#ifdef __cplusplus
int8_t vf5(); struct class_146477d60 * ctor(struct class_146479640 *a2, void *a3); struct class_146477d60 * vf3(uint32_t a2); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477d60) == 29, "");
#define FD_FIELDS_class_146479640 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[28];
struct class_146479640 { union { struct class_146479640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479640 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146479640) == 40, "");
struct s_14360e670_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360e670_0) == 52, "");
struct s_14360e670_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360e670_1) == 12, "");
struct s_14360e6a0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360e6a0_32) == 48, "");
#define s_14360e120_0 class_146477d60
#define s_14360e2a0_0 class_146477d60
#define s_14360e380_0 class_146477d60
#define s_14360e3e0_0 class_146477d60
#define s_14360e420_0 class_146477d60
#define s_14360e440_0 class_146477d60
#define s_14360dc20_0 class_146477dc0
#define s_14360dc80_0 class_146477dc0
#define s_14360dd80_32 class_146628a10
#define s_14360ded0_32 class_146628a10

struct class_146477d60;
struct class_146477dc0;
struct class_146479640;
struct class_14659e650;
#define s_14042fa70_0 class_14633aab0
struct class_14633aab0;
struct s_1400095e0_32;
struct s_140001140_32;
struct s_1402018a0_1;
struct s_14007c4d0_32;
struct s_1400095e0_32;
struct s_140001140_32;
struct s_1400095e0_32;
struct s_14360e670_0;
struct s_14360e670_1;
struct s_14360e670_0;
struct s_14360e670_1;
struct s_14360e6a0_32;
struct s_1402018a0_1;
struct s_140003340_34;
struct s_1402018a0_1;
struct s_140214df0_32;

extern const uint8_t g_146477d60[];
extern const uint8_t g_146479640[];
extern uint64_t g_146b5d488;
extern uint32_t g_148ef8d38;
extern uint32_t g_148ef8d68;

void sub_14360dc20(struct class_146477dc0 *a1);
void sub_14360dc80(struct class_146477dc0 *a1);
void sub_14360dcf0(struct s_144db7a60_0 *a1);
struct class_146479640 *sub_14360dd30(void);
int8_t class_146479640__vf5(uint64_t a1, uint32_t a2);
void *class_146479640__vf6(uint64_t a1, void *a2);
int8_t class_146477d60__vf0(uint64_t a1, uint32_t a2);
void *class_146477d60__vf1(uint64_t a1, void *a2);
uint64_t sub_14360e0e0(struct s_144db7a60_0 *a1);
void sub_14360e120(struct class_146477d60 *a1);
void sub_14360e160(struct s_144db7a60_0 *a1, void *a2);
void sub_14360e2a0(struct class_146477d60 *a1, void *a2);
void sub_14360e380(struct class_146477d60 *a1, float a2);
void sub_14360e3e0(struct class_146477d60 *a1);
uint64_t sub_14360e420(struct class_146477d60 *a1);
uint64_t sub_14360e440(struct class_146477d60 *a1, uint8_t a2);
struct class_14659e650 *sub_14360e4a0(void);
void sub_14360e4b0(uint64_t a1, struct s_14360e4b0_1 *a2, void *a3);
void sub_14360e520(struct s_14360e520_0 *a1, struct s_14360e540_1 *a2);
void sub_14360e540(void *a1, struct s_14360e540_1 *a2, uint32_t a3, struct s_14360e540_3 *a4);
void sub_14360e5b0(uint64_t a1, struct s_14360e5b0_1 *a2, void *a3);
void sub_14360e620(struct s_14360e620_0 *a1, struct s_14360e540_1 *a2);
void sub_14360e630(uint64_t a1, struct s_14360e630_1 *a2, struct s_14360e670_1 *a3);
void sub_14360e670(struct s_14360e670_0 *a1, struct s_14360e670_1 *a2);
void sub_14360e6a0(struct s_14360e6a0_0 *a1, struct s_14360e6a0_1 *a2);
void sub_14360e700(struct s_14360e700_0 *a1, struct s_144db7a60_0 *a2, struct s_14360e700_2 *a3);
void sub_14360e750(uint32_t a1, struct s_14042fa70_0 *a2, uint128_t a3);
void sub_14360e760(struct s_14360e760_0 *a1, struct s_14360e760_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
