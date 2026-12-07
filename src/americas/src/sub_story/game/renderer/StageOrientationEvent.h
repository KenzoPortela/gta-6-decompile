#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d63480_33 s_1402bc1e0_32
#define s_144d63320_36 s_1402bd670_32
#define s_144d633a0_36 s_1402bd670_32
#define s_144d63410_35 s_1402bd670_32
#define s_144d63480_35 s_1402bd670_32
#define s_144d63480_36 s_1402bd670_32
#define s_144d63480_37 s_1402bd670_32
#define s_144d63480_38 s_1402bd670_32
#define s_144d63480_39 s_1402bd670_32
#define s_144d63480_40 s_1402bd670_32
#define s_144d63480_34 s_140596330_39
#define s_144d63280_1 s_1400720b0_37
#define s_144d63320_34 s_140007de0_32
#define s_144d63320_35 s_140adf960_34
#define s_144d633a0_34 s_140007de0_32
#define s_144d633a0_35 s_140adf960_34
#define s_144d63410_2 s_144d628a0_2
#define s_144d63410_33 s_140007de0_32
#define s_144d63410_34 s_140adf960_34

#define FD_SLOTS_class_146740660 FD_SLOTS_class_14673d6b0
struct class_146740660_vtbl { FD_SLOTS_class_146740660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146740660_vtbl) == 128, "");
#define FD_FIELDS_class_146740660 FD_FIELDS_class_14673d6b0
struct class_146740660 { union { struct class_146740660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146740660 
#ifdef __cplusplus
struct class_146740660 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146740660) == 248, "");
struct s_144d63320_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d63320_1) == 24, "");
struct s_144d63320_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d63320_2) == 24, "");
struct s_144d63320_32 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d63320_32) == 152, "");
struct s_144d63320_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d63320_33) == 544, "");
struct s_144d633a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d633a0_1) == 24, "");
struct s_144d633a0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d633a0_2) == 24, "");
struct s_144d633a0_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d633a0_32) == 120, "");
struct s_144d633a0_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d633a0_33) == 544, "");
struct s_144d63410_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d63410_1) == 24, "");
struct s_144d63410_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d63410_32) == 544, "");
#define s_144d63480_32 class_14663e220
#define s_144d63480_0 class_14663e700

struct class_14663e7d0;
struct class_1467288e0;
struct class_146740660;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_144d63320_1;
struct s_144d63320_2;
struct s_144d633a0_1;
struct s_144d633a0_2;
struct s_144d63410_1;
struct s_144d628a0_2;
#define s_144d63480_0 class_14663e700
struct class_14663e700;

extern const uint8_t g_1467339b8[];
extern const uint8_t g_146740660[];

void *sub_144d63280(void *a1, struct s_144d63280_1 *a2);
uint64_t class_1467404c0__vf28(uint64_t a1, struct s_144d63320_1 *a2, struct s_144d63320_2 *a3, uint64_t a4);
uint64_t sub_144d633a0(uint64_t a1, struct s_144d633a0_1 *a2, struct s_144d633a0_2 *a3, uint64_t a4);
uint64_t sub_144d63410(uint64_t a1, struct s_144d63410_1 *a2, struct s_144d63410_2 *a3, uint64_t a4);
void sub_144d63480(struct s_144d63480_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
