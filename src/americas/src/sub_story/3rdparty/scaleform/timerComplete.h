#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d69ac0_33 s_1402bc1e0_32
#define s_144d69a40_35 s_1402bd670_32
#define s_144d69ac0_35 s_1402bd670_32
#define s_144d69ac0_36 s_1402bd670_32
#define s_144d69ac0_37 s_1402bd670_32
#define s_144d69ac0_38 s_1402bd670_32
#define s_144d69ac0_39 s_1402bd670_32
#define s_144d69ac0_34 s_140596330_39
#define s_144d69920_1 s_1400720b0_37
#define s_144d699c0_2 s_1400065c0_32
#define s_144d699c0_32 s_140adf960_34
#define s_144d69a40_2 s_144d628a0_2
#define s_144d69a40_33 s_140007de0_32
#define s_144d69a40_34 s_140adf960_34

#define FD_SLOTS_class_146740dd0 FD_SLOTS_class_14673d6b0
struct class_146740dd0_vtbl { FD_SLOTS_class_146740dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146740dd0_vtbl) == 128, "");
#define FD_FIELDS_class_146740dd0 FD_FIELDS_class_14673d6b0
struct class_146740dd0 { union { struct class_146740dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146740dd0 
#ifdef __cplusplus
struct class_146740dd0 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146740dd0) == 248, "");
struct s_144d69a40_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d69a40_1) == 24, "");
struct s_144d69a40_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d69a40_32) == 544, "");
#define s_144d69ac0_32 class_14663e220
#define s_144d699c0_33 class_14663e700
#define s_144d69ac0_0 class_14663e700

struct class_14663e7d0;
struct class_1467288e0;
struct class_146740dd0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_1400065c0_32;
struct s_144d69a40_1;
struct s_144d628a0_2;
#define s_144d69ac0_0 class_14663e700
struct class_14663e700;

extern const uint8_t g_146733868[];
extern const uint8_t g_146740dd0[];

void *sub_144d69920(void *a1, struct s_144d69920_1 *a2);
void class_146740c60__vf28(uint64_t a1, uint64_t a2, struct s_144d699c0_2 *a3, uint64_t a4);
uint64_t sub_144d69a40(uint64_t a1, struct s_144d69a40_1 *a2, struct s_144d69a40_2 *a3, uint64_t a4);
void sub_144d69ab0(struct s_144d69ac0_0 *a1, void *a2);
void sub_144d69ac0(struct s_144d69ac0_0 *a1, void *a2);
void sub_144d69db0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
