#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d6b820_33 s_1402bc1e0_32
#define s_144d6b7b0_35 s_1402bd670_32
#define s_144d6b820_35 s_1402bd670_32
#define s_144d6b820_36 s_1402bd670_32
#define s_144d6b820_37 s_1402bd670_32
#define s_144d6b820_38 s_1402bd670_32
#define s_144d6b820_39 s_1402bd670_32
#define s_144d6b820_40 s_1402bd670_32
#define s_144d6bb70_35 s_1402bd670_32
#define s_144d6bb70_36 s_1402bd670_32
#define s_144d6bdb0_37 s_1402bd670_32
#define s_144d6bdb0_38 s_1402bd670_32
#define s_144d6b820_34 s_140596330_39
#define s_144d6b670_1 s_1400720b0_37
#define s_144d6b710_32 s_140adf960_34
#define s_144d6b790_1 s_140adf960_34
#define s_144d6b790_32 s_1400065c0_32
#define s_144d6b7b0_2 s_144d628a0_2
#define s_144d6b7b0_33 s_140007de0_32
#define s_144d6b7b0_34 s_140adf960_34
#define s_144d6bb70_34 s_140bd7660_34
#define s_144d6bdb0_34 s_140bd6200_34
#define s_144d6bdb0_35 s_140014c20_0
#define s_144d6bdb0_36 s_140bd7660_34

#define FD_SLOTS_class_14673fd90 FD_SLOTS_class_14673d6b0
struct class_14673fd90_vtbl { FD_SLOTS_class_14673fd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673fd90_vtbl) == 128, "");
#define FD_FIELDS_class_14673fd90 FD_FIELDS_class_14673d6b0
struct class_14673fd90 { union { struct class_14673fd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673fd90 
#ifdef __cplusplus
struct class_14673fd90 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673fd90) == 248, "");
struct s_144d6b710_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6b710_2) == 24, "");
struct s_144d6b790_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6b790_2) == 24, "");
struct s_144d6b7b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6b7b0_1) == 24, "");
struct s_144d6b7b0_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6b7b0_32) == 544, "");
struct s_144d6bb70_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6bb70_0) == 48, "");
struct s_144d6bb70_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6bb70_32) == 160, "");
struct s_144d6bb70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[448];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6bb70_33) == 480, "");
struct s_144d6bdb0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6bdb0_0) == 48, "");
struct s_144d6bdb0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6bdb0_32) == 160, "");
struct s_144d6bdb0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[496];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6bdb0_33) == 528, "");
#define s_144d6b820_32 class_14663e220
#define s_144d6b710_33 class_14663e700
#define s_144d6b820_0 class_14663e700

struct class_14663e7d0;
struct class_1467288e0;
struct class_14673fd90;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_144d6b710_2;
struct s_140adf960_34;
struct s_144d6b790_2;
struct s_144d6b7b0_1;
struct s_144d628a0_2;
#define s_144d6b820_0 class_14663e700
struct class_14663e700;
struct s_144d6bb70_0;
struct s_144d6bdb0_0;

extern const uint8_t g_1467337a8[];
extern const uint8_t g_14673fd90[];

void *sub_144d6b670(void *a1, struct s_144d6b670_1 *a2);
void class_14673fbf0__vf28(uint64_t a1, uint64_t a2, struct s_144d6b710_2 *a3, uint64_t a4);
void sub_144d6b790(uint64_t a1, struct s_144d6b790_1 *a2, struct s_144d6b790_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_144d6b7b0(uint64_t a1, struct s_144d6b7b0_1 *a2, struct s_144d6b7b0_2 *a3, uint64_t a4);
void sub_144d6b820(struct s_144d6b820_0 *a1, uint64_t a2);
void sub_144d6bb70(struct s_144d6bb70_0 *a1, void *a2);
void sub_144d6bdb0(struct s_144d6bdb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
