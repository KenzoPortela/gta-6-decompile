#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d6aee0_35 s_1402bd670_32
#define s_144d6af50_35 s_1402bd670_32
#define s_144d6af50_36 s_1402bd670_32
#define s_144d6af50_37 s_1402bd670_32
#define s_144d6af50_38 s_1402bd670_32
#define s_144d6af50_39 s_1402bd670_32
#define s_144d6af50_40 s_1402bd670_32
#define s_144d6af50_41 s_1402bd670_32
#define s_144d6ad80_34 s_14041fc70_0
#define s_144d6ae30_34 s_14041fc70_0
#define s_144d6ace0_1 s_1400720b0_37
#define s_144d6ad80_32 s_14000b830_32
#define s_144d6ad80_33 s_140adf960_34
#define s_144d6ae10_1 s_140adf960_34
#define s_144d6ae10_32 s_140001830_35
#define s_144d6ae30_32 s_140244da0_34
#define s_144d6ae30_33 s_140adf960_34
#define s_144d6aec0_1 s_140adf960_34
#define s_144d6aec0_32 s_140001830_35
#define s_144d6aee0_33 s_140007de0_32
#define s_144d6aee0_34 s_140adf960_34
#define s_144d6af50_34 s_140bd7660_34
#define s_144d6b380_0 s_140244da0_34
#define s_144d6b3d0_0 s_14000b830_32

#define FD_SLOTS_class_146740390 FD_SLOTS_class_14673d6b0
struct class_146740390_vtbl { FD_SLOTS_class_146740390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146740390_vtbl) == 128, "");
#define FD_FIELDS_class_146740390 FD_FIELDS_class_14673d6b0
struct class_146740390 { union { struct class_146740390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146740390 
#ifdef __cplusplus
struct class_146740390 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146740390) == 248, "");
struct s_144d6ad80_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6ad80_2) == 24, "");
struct s_144d6ae10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6ae10_2) == 24, "");
struct s_144d6ae30_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6ae30_2) == 24, "");
struct s_144d6aec0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6aec0_2) == 24, "");
struct s_144d6aee0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6aee0_1) == 24, "");
struct s_144d6aee0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6aee0_2) == 24, "");
struct s_144d6aee0_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6aee0_32) == 544, "");
struct s_144d6af50_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6af50_0) == 48, "");
struct s_144d6af50_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6af50_32) == 160, "");
struct s_144d6af50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6af50_33) == 24, "");

struct class_14663e7d0;
struct class_1467288e0;
struct class_146740390;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_144d6ad80_2;
struct s_140adf960_34;
struct s_144d6ae10_2;
struct s_144d6ae30_2;
struct s_140adf960_34;
struct s_144d6aec0_2;
struct s_144d6aee0_1;
struct s_144d6aee0_2;
struct s_144d6af50_0;
struct s_140244da0_34;
struct s_14000b830_32;

extern const uint8_t g_1467337d8[];
extern const uint8_t g_146740390[];
extern uint8_t g_14abcc24d[];
extern uint8_t g_14abcc265[];

void *sub_144d6ace0(void *a1, struct s_144d6ace0_1 *a2);
uint64_t class_146740190__vf28(uint64_t a1, uint64_t a2, struct s_144d6ad80_2 *a3, uint64_t a4);
void sub_144d6ae10(uint64_t a1, struct s_144d6ae10_1 *a2, struct s_144d6ae10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_144d6ae30(uint64_t a1, uint64_t a2, struct s_144d6ae30_2 *a3, uint64_t a4);
void sub_144d6aec0(uint64_t a1, struct s_144d6aec0_1 *a2, struct s_144d6aec0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_144d6aee0(uint64_t a1, struct s_144d6aee0_1 *a2, struct s_144d6aee0_2 *a3, uint64_t a4);
void sub_144d6af50(struct s_144d6af50_0 *a1, uint64_t a2);
int64_t sub_144d6b380(struct s_144d6b380_0 *a1, double a2);
void sub_144d6b3b0(uint64_t a1, void *a2);
int64_t sub_144d6b3d0(struct s_144d6b3d0_0 *a1, double a2);

#ifdef __cplusplus
}
#endif
