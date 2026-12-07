#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_141661e80_1 s_140d09d10_1
#define s_141662320_1 s_140d09d10_1
#define s_141661c00_32 s_140007b80_0
#define s_141661e80_32 s_140007210_32
#define s_141661e80_34 s_140d09d10_34
#define s_141661ff0_0 s_140007b80_0
#define s_141661ff0_1 s_140045f20_0
#define s_141662030_32 s_1403b4110_0
#define s_1416620a0_33 s_1400095e0_35
#define s_1416620a0_34 s_1400095e0_35
#define s_141662160_32 s_1407199e0_32
#define s_141662200_1 s_14026d520_32
#define s_141662240_0 s_1400095e0_35
#define s_141662240_1 s_1400095e0_35
#define s_141662320_0 s_140045f20_0
#define s_141662400_0 s_14001b020_1
#define s_141662640_1 s_14026d520_32
#define s_141662640_32 s_14026d520_32
#define s_1416626a0_32 s_140007b80_0
#define s_140d09d10_1 s_140045f20_0

#define FD_SLOTS_class_146636828 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146636828_vtbl { FD_SLOTS_class_146636828 } __attribute__((packed));
_Static_assert(sizeof(struct class_146636828_vtbl) == 64, "");
#define FD_SLOTS_class_146638538 FD_SLOTS_class_146639ac0
struct class_146638538_vtbl { FD_SLOTS_class_146638538 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638538_vtbl) == 8, "");
#define FD_SLOTS_class_146638da0 FD_SLOTS_class_146639ac0
struct class_146638da0_vtbl { FD_SLOTS_class_146638da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638da0_vtbl) == 8, "");
#define FD_FIELDS_class_146636828 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    union { uint64_t f0x10_64; struct class_14639cab0 *f0x10_p; }; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[12]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    union { uint64_t f0x40_64; struct class_14639cab0 *f0x40_p; }; \
    uint8_t _pad_0x48[32]; \
    uint8_t f0x68_8; \
    uint8_t _pad_0x69[7]; \
    union { uint64_t f0x70_64; struct class_1466366f0 *f0x70_p; }; \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64; \
    uint64_t f0x88_64; \
    uint8_t _pad_0x90[64]; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[4]; \
    union { uint64_t f0xd8_64; struct class_146638d80 *f0xd8_p; }; \
    uint32_t f0xe0_32; \
    uint32_t f0xe4_32; \
    uint8_t f0xe8_8;
struct class_146636828 { union { struct class_146636828_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146636828 
#ifdef __cplusplus
int32_t vf6(struct s_141662130_1 *a2, struct s_141662130_2 *a3); struct class_146636828 * ctor(struct class_14639cab0 *a2, struct class_1466365e0 *a3, struct class_1466366f0 *a4, uint32_t a5, uint8_t a6); struct class_146636828 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146636828) == 233, "");
#define FD_FIELDS_class_146638538 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;
struct class_146638538 { union { struct class_146638538_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638538 
#ifdef __cplusplus
struct class_146638538 * ctor(void *a2); struct class_146638538 * ctor_2(struct class_146638538 *a2); struct class_146638538 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638538) == 80, "");
#define FD_FIELDS_class_146638da0 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    union { uint64_t f0x18_64; struct class_146638538 *f0x18_p; };
struct class_146638da0 { union { struct class_146638da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638da0 
#ifdef __cplusplus
struct class_146638da0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638da0) == 32, "");
struct s_141661c00_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661c00_0) == 64, "");
struct s_141661c00_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661c00_1) == 16, "");
struct s_141661e80_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661e80_33) == 32, "");
struct s_141662030_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662030_1) == 48, "");
struct s_1416620a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416620a0_1) == 48, "");
struct s_1416620a0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416620a0_2) == 16, "");
struct s_1416620a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416620a0_32) == 48, "");
struct s_141662100_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662100_1) == 32, "");
struct s_141662130_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662130_1) == 32, "");
struct s_141662130_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662130_2) == 16, "");
struct s_141662130_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662130_32) == 32, "");
struct s_1416621b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416621b0_0) == 80, "");
struct s_141662530_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662530_0) == 40, "");
struct s_141662600_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662600_0) == 16, "");
struct s_141662640_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662640_2) == 16, "");
#define s_141661e60_0 class_146636e10

struct class_146636690;
struct class_1466366f0;
struct class_146636828;
struct class_146636e10;
struct class_146638538;
struct class_146639ac0;
struct class_14663bcf0;
struct class_14663bd40;
struct class_14663bd90;
struct class_14674a830;
#define s_1407d50f0_0 class_146568df0
struct class_146568df0;
struct s_140045f20_0;
struct s_141661c00_0;
struct s_141661c00_1;
#define s_141661e60_0 class_146636e10
struct class_146636e10;
struct s_140045f20_0;
struct s_140007b80_0;
struct s_140045f20_0;
struct s_141662030_1;
struct s_1416620a0_1;
struct s_1416620a0_2;
struct s_141662100_1;
struct s_141662130_1;
struct s_141662130_2;
struct s_1416621b0_0;
struct s_14026d520_32;
struct s_1400095e0_35;
struct s_1400095e0_35;
struct s_140045f20_0;
struct s_140045f20_0;
struct s_14001b020_1;
struct s_141662530_0;
struct s_141662600_0;
struct s_14026d520_32;
struct s_141662640_2;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;
#define s_14503e5c0_0 class_146568df0
struct class_146568df0;

extern const uint8_t g_146638da0[];
extern const uint8_t g_14663c710[];
extern uint8_t g_146d32af8[];

int32_t sub_141661c00(struct s_141661c00_0 *a1, struct s_141661c00_1 *a2, struct s_140d09d10_1 *a3);
int8_t sub_141661e60(struct s_141661e60_0 *a1);
uint64_t sub_141661e80(void *a1, struct s_141661e80_1 *a2);
void sub_141661fc0(uint64_t a1, struct s_14503e5c0_0 *a2);
struct s_141661ff0_0 *sub_141661ff0(struct s_141661ff0_0 *a1, struct s_141661ff0_1 *a2);
uint64_t sub_141662030(uint64_t a1, struct s_141662030_1 *a2);
uint64_t sub_141662070(int32_t a1, uint64_t a2);
int8_t sub_1416620a0(uint64_t a1, struct s_1416620a0_1 *a2, struct s_1416620a0_2 *a3);
uint64_t class_146636828__vf5(uint64_t a1, struct s_141662100_1 *a2);
struct s_141661ff0_0 *sub_141662190(void *a1, struct s_141661ff0_0 *a2);
uint64_t sub_1416621b0(struct s_1416621b0_0 *a1);
uint64_t class_146636690__vf8(uint64_t a1, struct s_141662200_1 *a2);
int8_t sub_141662240(struct s_141662240_0 *a1, struct s_141662240_1 *a2);
struct s_141662320_0 *sub_141662320(struct s_141662320_0 *a1, struct s_141662320_1 *a2);
void *sub_1416623c0(void *a1);
struct s_141662400_0 *sub_141662400(struct s_141662400_0 *a1);
uint64_t sub_141662430(uint32_t a1);
struct s_141662530_0 *sub_141662530(struct s_141662530_0 *a1, struct class_14663bd90 *a2);
uint64_t sub_141662570(void);
void sub_141662580(struct s_141662600_0 *a1, struct s_1407d50f0_0 *a2, struct class_146638538 *a3);
struct s_141662600_0 *sub_141662600(struct s_141662600_0 *a1, void *a2, struct class_146639ac0 *a3);
void sub_1416626a0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
