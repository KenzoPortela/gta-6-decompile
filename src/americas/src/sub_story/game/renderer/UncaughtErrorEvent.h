#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/linkMouseOut.h"
#define s_144d62910_33 s_1402bc1e0_32
#define s_144d628a0_35 s_1402bd670_32
#define s_144d62910_35 s_1402bd670_32
#define s_144d62910_36 s_1402bd670_32
#define s_144d62910_37 s_1402bd670_32
#define s_144d62910_38 s_1402bd670_32
#define s_144d62910_39 s_1402bd670_32
#define s_144d62910_40 s_1402bd670_32
#define s_144d62910_34 s_140596330_39
#define s_144d62770_1 s_1400720b0_37
#define s_144d62810_2 s_1400065c0_32
#define s_144d62820_2 s_1400065c0_32
#define s_144d62820_32 s_140adf960_34
#define s_144d628a0_33 s_140007de0_32
#define s_144d628a0_34 s_140adf960_34
#define s_144d62c80_32 s_140014c20_0
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_14673d2c0 FD_SLOTS_class_146740bb0
struct class_14673d2c0_vtbl { FD_SLOTS_class_14673d2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673d2c0_vtbl) == 128, "");
#define FD_SLOTS_class_146741cd0 FD_SLOTS_class_14673d2c0
struct class_146741cd0_vtbl { FD_SLOTS_class_146741cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146741cd0_vtbl) == 128, "");
#define FD_FIELDS_class_14673d2c0 FD_FIELDS_class_146740bb0
struct class_14673d2c0 { union { struct class_14673d2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673d2c0 
#ifdef __cplusplus
struct class_14673d2c0 * ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673d2c0) == 248, "");
#define FD_FIELDS_class_146741cd0 FD_FIELDS_class_14673d2c0
struct class_146741cd0 { union { struct class_146741cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146741cd0 
#ifdef __cplusplus
struct class_146741cd0 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146741cd0) == 248, "");
struct s_144d628a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d628a0_1) == 24, "");
struct s_144d628a0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d628a0_2) == 24, "");
struct s_144d628a0_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d628a0_32) == 544, "");
#define s_144d62910_32 class_14663e220
#define s_144d62820_33 class_14663e700
#define s_144d62910_0 class_14663e700

struct class_14663e7d0;
struct class_1467288e0;
struct class_146741cd0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_1400065c0_32;
struct s_1400065c0_32;
struct s_144d628a0_1;
struct s_144d628a0_2;
#define s_144d62910_0 class_14663e700
struct class_14663e700;
struct s_14041fc70_0;

extern const uint8_t g_146733a18[];
extern const uint8_t g_146741cd0[];

void *sub_144d62770(void *a1, struct s_144d62770_1 *a2);
void class_146741b60__vf28(uint64_t a1, uint64_t a2, struct s_144d62810_2 *a3, struct s_145490090_0 *a4);
void sub_144d62820(uint64_t a1, uint64_t a2, struct s_144d62820_2 *a3, uint64_t a4);
uint64_t sub_144d628a0(uint64_t a1, struct s_144d628a0_1 *a2, struct s_144d628a0_2 *a3, uint64_t a4);
void sub_144d62910(struct s_144d62910_0 *a1, uint64_t a2);
void sub_144d62c80(void *a1, void *a2);
void sub_144d62ce0(void *a1, struct s_145490090_0 *a2);

#ifdef __cplusplus
}
#endif
