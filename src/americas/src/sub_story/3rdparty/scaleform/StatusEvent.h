#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d6a570_36 s_1402bd670_32
#define s_144d6a5e0_35 s_1402bd670_32
#define s_144d6a650_35 s_1402bd670_32
#define s_144d6a650_36 s_1402bd670_32
#define s_144d6a650_37 s_1402bd670_32
#define s_144d6a650_38 s_1402bd670_32
#define s_144d6a650_39 s_1402bd670_32
#define s_144d6a650_40 s_1402bd670_32
#define s_144d6a650_41 s_1402bd670_32
#define s_144d6a4d0_1 s_1400720b0_37
#define s_144d6a570_32 s_144d1d730_0
#define s_144d6a570_34 s_140007de0_32
#define s_144d6a570_35 s_140adf960_34
#define s_144d6a5e0_33 s_140007de0_32
#define s_144d6a5e0_34 s_140adf960_34
#define s_144d6a650_34 s_140bd7660_34

#define FD_SLOTS_class_146740940 FD_SLOTS_class_14673d6b0
struct class_146740940_vtbl { FD_SLOTS_class_146740940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146740940_vtbl) == 128, "");
#define FD_FIELDS_class_146740940 FD_FIELDS_class_14673d6b0
struct class_146740940 { union { struct class_146740940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146740940 
#ifdef __cplusplus
struct class_146740940 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146740940) == 248, "");
struct s_144d6a570_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a570_1) == 24, "");
struct s_144d6a570_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a570_2) == 24, "");
struct s_144d6a570_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a570_33) == 544, "");
struct s_144d6a5e0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a5e0_1) == 24, "");
struct s_144d6a5e0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a5e0_2) == 24, "");
struct s_144d6a5e0_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a5e0_32) == 544, "");
struct s_144d6a650_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a650_0) == 48, "");
struct s_144d6a650_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a650_32) == 160, "");
struct s_144d6a650_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a650_33) == 24, "");

struct class_14663e7d0;
struct class_1467288e0;
struct class_146740940;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_144d6a570_1;
struct s_144d6a570_2;
struct s_144d6a5e0_1;
struct s_144d6a5e0_2;
struct s_144d6a650_0;

extern const uint8_t g_146733808[];
extern const uint8_t g_146740940[];

void *sub_144d6a4d0(void *a1, struct s_144d6a4d0_1 *a2);
uint64_t sub_144d6a570(uint64_t a1, struct s_144d6a570_1 *a2, struct s_144d6a570_2 *a3, uint64_t a4);
uint64_t sub_144d6a5e0(uint64_t a1, struct s_144d6a5e0_1 *a2, struct s_144d6a5e0_2 *a3, uint64_t a4);
void sub_144d6a650(struct s_144d6a650_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
