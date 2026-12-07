#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#define s_1427d1a00_32 s_140007de0_32
#define s_1427d1bd0_32 s_14031f560_33
#define s_1427d1d20_34 s_140001830_35
#define s_1427d1d20_35 s_140150ab0_32
#define s_1427d1d20_36 s_140150ab0_32
#define s_1427d1d20_37 s_140014c60_34
#define s_1427d1e20_32 s_140001550_32
#define s_1427d1e20_33 s_140001550_33
#define s_1427d2270_1 s_142357a50_3

#define FD_SLOTS_class_1462f2540 FD_SLOTS_class_1462f2660
struct class_1462f2540_vtbl { FD_SLOTS_class_1462f2540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2540_vtbl) == 280, "");
#define FD_FIELDS_class_1462f2540 FD_FIELDS_class_1462f2660
struct class_1462f2540 { union { struct class_1462f2540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f2540 
#ifdef __cplusplus
__regs_t vf14(); int8_t vf1(void *a2); struct class_1462f2540 * ctor(); uint64_t vf19(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2540) == 408, "");
struct s_1427d1bd0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d1bd0_1) == 32, "");
struct s_1427d1d20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d1d20_32) == 32, "");
struct s_1427d1d20_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d1d20_33) == 41, "");
struct s_1427d1d20_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d1d20_38) == 24, "");
#define s_1427d1b10_0 class_1462f1ef0
#define s_1427d1bd0_0 class_1462f1ef0
#define s_1427d21c0_0 class_1462f1ef0
#define s_1427d2200_0 class_1462f1ef0
#define s_1427d2270_0 class_1462f1ef0
#define s_1427d1b50_0 class_1462f2660
#define s_1427d1b80_0 class_1462f2660

struct class_1462f2540;
struct class_1462f2660;
struct class_14659e650;
#define s_1427d1b10_0 class_1462f1ef0
struct class_1462f1ef0;
#define s_1427d1bd0_0 class_1462f1ef0
struct class_1462f1ef0;
struct s_1427d1bd0_1;
struct s_142357a50_3;

extern const uint8_t g_1462f2660[];
extern uint32_t g_14691b0b8;
extern uint64_t g_14691b330;
extern uint32_t g_14691b340;
extern uint8_t g_1478afa18[];
extern uint32_t g_1478afa1c;
extern uint64_t g_1478afa20;
extern uint32_t g_1478afa28;

int8_t class_1462f2660__vf1(uint64_t a1, void *a2);
void *class_1462f2660__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1462f2660__vf24(void);
void *class_1462f2660__vf26(uint64_t a1, void *a2);
void *class_1462f2660__vf27(uint64_t a1, void *a2);
void *class_1462f2660__vf28(uint64_t a1, void *a2);
void *class_1462f2660__vf29(uint64_t a1, void *a2);
void *class_1462f2660__vf30(uint64_t a1, void *a2);
void sub_1427d1b10(struct s_1427d1b10_0 *a1);
uint128_t sub_1427d1b50(struct class_1462f2660 *a1);
uint64_t sub_1427d1b80(struct class_1462f2660 *a1);
uint64_t sub_1427d1bd0(struct s_1427d1bd0_0 *a1, struct s_1427d1bd0_1 *a2);
struct class_1462f2660 *sub_1427d1d00(struct class_1462f2660 *a1, void *a2);
void sub_1427d1d10(void *a1);
uint64_t class_1462f2540__vf33(uint64_t a1, uint64_t a2);
void sub_1427d1ef0(void);
void sub_1427d1f30(uint64_t a1, struct class_1462f2540 *a2);
struct class_1462f2660 *sub_1427d1f40(struct class_1462f2660 *a1, uint32_t a2);
void *class_1462f2540__vf2(uint64_t a1, void *a2);
void *sub_1427d1fd0(uint64_t a1, void *a2);
void sub_1427d21c0(struct class_1462f2660 *a1, uint32_t a2, void *a3);
void sub_1427d2200(struct class_1462f2660 *a1, uint32_t a2, uint32_t a3);
void sub_1427d22f0(void *a1);
uint64_t sub_1427d2300(struct class_1462f2660 *a1);

#ifdef __cplusplus
}
#endif
