#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d63d90_33 s_1402bc1e0_32
#define s_144d63d20_35 s_1402bd670_32
#define s_144d63d90_35 s_1402bd670_32
#define s_144d63d90_36 s_1402bd670_32
#define s_144d63d90_37 s_1402bd670_32
#define s_144d63d90_38 s_1402bd670_32
#define s_144d63d90_39 s_1402bd670_32
#define s_144d63d90_34 s_140596330_39
#define s_144d63c00_1 s_1400720b0_37
#define s_144d63ca0_33 s_140adf960_34
#define s_144d63d20_2 s_144d628a0_2
#define s_144d63d20_33 s_140007de0_32
#define s_144d63d20_34 s_140adf960_34
#define s_144d64070_1 s_140014c20_0

#define FD_SLOTS_class_14673d010 FD_SLOTS_class_14673d6b0
struct class_14673d010_vtbl { FD_SLOTS_class_14673d010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673d010_vtbl) == 128, "");
#define FD_FIELDS_class_14673d010 FD_FIELDS_class_14673d6b0
struct class_14673d010 { union { struct class_14673d010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673d010 
#ifdef __cplusplus
struct class_14673d010 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673d010) == 248, "");
struct s_144d63ca0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d63ca0_2) == 24, "");
struct s_144d63ca0_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d63ca0_32) == 120, "");
struct s_144d63d20_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d63d20_1) == 24, "");
struct s_144d63d20_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d63d20_32) == 544, "");
#define s_144d63d90_32 class_14663e220
#define s_144d63ca0_34 class_14663e700
#define s_144d63d90_0 class_14663e700

struct class_14663e7d0;
struct class_1467288e0;
struct class_14673d010;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_144d63ca0_2;
struct s_144d63d20_1;
struct s_144d628a0_2;
#define s_144d63d90_0 class_14663e700
struct class_14663e700;
struct s_140014c20_0;

extern const uint8_t g_146733988[];
extern const uint8_t g_14673d010[];

void *sub_144d63c00(void *a1, struct s_144d63c00_1 *a2);
void class_14673cea0__vf28(uint64_t a1, uint64_t a2, struct s_144d63ca0_2 *a3, uint64_t a4);
uint64_t sub_144d63d20(uint64_t a1, struct s_144d63d20_1 *a2, struct s_144d63d20_2 *a3, uint64_t a4);
void sub_144d63d90(struct s_144d63d90_0 *a1, void *a2);
void sub_144d64070(uint32_t a1, struct s_144d64070_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
