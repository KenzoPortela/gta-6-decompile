#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_144ad26d0_2 s_140004ce0_1
#define s_144ad2820_0 s_14016e410_2
#define s_144ad2910_0 s_144ad28c0_0
#define s_144ad29e0_33 s_140082520_32
#define s_144ad2d10_2 s_144ad2ce0_2
#define s_144ad2d10_0 s_14016e410_2
#define s_144ad2e00_1 s_144ad2bc0_1
#define s_144ad2e00_33 s_140082520_32

#define FD_SLOTS_class_1466d1fd0 FD_SLOTS_class_1466d1700
struct class_1466d1fd0_vtbl { FD_SLOTS_class_1466d1fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1fd0_vtbl) == 160, "");
#define FD_FIELDS_class_1466d1fd0 FD_FIELDS_class_1466d1700
struct class_1466d1fd0 { union { struct class_1466d1fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1fd0 
#ifdef __cplusplus
struct class_1466d1fd0 * ctor(); struct class_1466d1fd0 * ctor_2(void *a2); struct class_1466d1fd0 * deleting_dtor(uint32_t a2); uint64_t vf11(struct s_144ad2bc0_1 *a2, struct s_144ad2ce0_2 *a3); void vf13(struct s_144ad2bc0_1 *a2, struct s_144ad2bc0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1fd0) == 24, "");
struct s_144ad26d0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad26d0_32) == 16, "");
struct s_144ad28c0_0 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad28c0_0) == 59, "");
struct s_144ad29e0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad29e0_32) == 16, "");
struct s_144ad2bc0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad2bc0_1) == 24, "");
struct s_144ad2bc0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad2bc0_2) == 12, "");
struct s_144ad2bc0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad2bc0_32) == 16, "");
struct s_144ad2ce0_2 {
    uint8_t _pad_0x0[86];
    uint16_t f0x56_16;
    uint8_t _pad_0x58[50];
    uint16_t f0x8a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad2ce0_2) == 140, "");
struct s_144ad2e00_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad2e00_32) == 16, "");
#define s_144ad2e00_0 class_1466d1fd0
#define s_144ad29e0_0 class_1466d2070

struct class_14659e650;
struct class_1466d1fd0;
struct class_1466d2070;
struct s_1405e5c30_2;
struct s_140004ce0_1;
struct s_14016e410_2;
struct s_144ad28c0_0;
struct s_144ad28c0_0;
struct s_144ad2bc0_1;
struct s_144ad2bc0_2;
struct s_144ad2ce0_2;
struct s_14016e410_2;
struct s_144ad2ce0_2;
struct s_144ad2bc0_1;

extern const uint8_t g_1466d1fd0[];
extern uint64_t g_146dcf628;

void sub_144ad2800(void *a1, void *a2, struct s_144ad2820_0 *a3);
void sub_144ad2820(struct s_144ad2820_0 *a1, void *a2, void *a3);
uint128_t sub_144ad28c0(struct s_144ad28c0_0 *a1, void *a2, void *a3);
void sub_144ad2910(struct s_144ad2910_0 *a1, void *a2, void *a3, void *a4);
uint64_t sub_144ad29e0(struct class_1466d2070 *a1, void *a2, void *a3);
struct class_1466d1fd0 *sub_144ad2ac0(void);
void sub_144ad2af0(uint64_t a1, struct class_1466d1fd0 *a2);
struct class_14659e650 *class_1466d1fd0__vf2(void);
uint64_t class_1466d1fd0__vf4(void);
uint64_t class_1466d1fd0__vf5(void);
void *class_1466d1fd0__vf6(uint64_t a1, void *a2);
void sub_144ad2ce0(void *a1, struct s_1405e5c30_2 *a2, struct s_144ad2ce0_2 *a3, struct s_144ad2d10_0 *a4);
void sub_144ad2d10(struct s_144ad2d10_0 *a1, void *a2, struct s_144ad2d10_2 *a3, struct s_1405e5c30_2 *a4);
uint64_t sub_144ad2e00(struct class_1466d1fd0 *a1, struct s_144ad2e00_1 *a2, struct s_144ad2ce0_2 *a3);

#ifdef __cplusplus
}
#endif
