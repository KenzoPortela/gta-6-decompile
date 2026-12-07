#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1433cf6d0_32 s_1400016d0_33
#define s_1433cf9d0_32 s_1400016d0_33
#define s_1433cf360_32 s_140001550_32
#define s_1433cf360_33 s_140001550_33
#define s_1433cf360_34 s_140001550_33
#define s_1433cf720_32 s_140001550_32
#define s_1433cf720_33 s_140003a10_33
#define s_1433cf720_34 s_140001440_34
#define s_1433cf720_35 s_14003d350_38
#define s_1433cf720_36 s_1400019e0_34
#define s_1433cf720_37 s_140001440_34
#define s_1433cf9d0_33 s_14016a500_39
#define s_1433cfa40_32 s_140001550_32
#define s_1433cfa40_33 s_140002320_36
#define s_1433cfa40_35 s_140003a10_33
#define s_1433cfa40_36 s_140003fc0_33
#define s_1433cfbf0_0 s_14000a5e0_32
#define s_1433cfbf0_32 s_140096f50_228
#define s_1433cfbf0_33 s_140003c30_33

#define FD_SLOTS_class_146666430 FD_SLOTS_class_1463fa7c0
struct class_146666430_vtbl { FD_SLOTS_class_146666430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146666430_vtbl) == 1056, "");
#define FD_FIELDS_class_146666430 FD_FIELDS_class_1463fa7c0
struct class_146666430 { union { struct class_146666430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146666430 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_146666430 * ctor(uint64_t a2, uint8_t a3, struct s_140007b80_0 *a4, uint64_t a5, uint8_t a6); struct class_146666430 * deleting_dtor(uint32_t a2); struct class_146666430 * vf4(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146666430) == 2936, "");
struct s_1433cf6d0_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433cf6d0_33) == 2208, "");
#define s_1433cf360_0 class_1463ca1c0
#define s_1433cf690_0 class_1463ca1c0
#define s_1433cf6d0_0 class_1463ca1c0
#define s_1433cf9d0_0 class_1463ca1c0
#define s_1433cf720_0 class_1463fba30
#define s_1433cfa40_0 class_1463fba30
#define s_1433cf360_35 class_146628a10
#define s_1433cfa40_34 class_146628a10

struct class_1463fa7c0;
struct class_1463fba30;
struct s_14000a5e0_32;

extern uint32_t g_14875b970;
extern uint32_t g_14875b980;
extern uint32_t g_14875b984;
extern uint32_t g_14875b988;
extern uint32_t g_14875b98c;

void sub_1433cf360(struct class_1463fba30 *a1);
void sub_1433cf690(struct class_1463fba30 *a1);
void sub_1433cf6d0(struct class_1463fba30 *a1);
void sub_1433cf720(struct class_1463fba30 *a1);
void sub_1433cf940(struct class_1463fba30 *a1);
void sub_1433cf970(struct class_1463fba30 *a1);
void sub_1433cf9d0(struct class_1463fba30 *a1);
void sub_1433cfa40(struct class_1463fba30 *a1);
void sub_1433cfbc0(struct class_1463fa7c0 *a1);
int8_t sub_1433cfbf0(struct s_1433cfbf0_0 *a1);

#ifdef __cplusplus
}
#endif
