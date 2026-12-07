#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_14013dac0_0 s_14013daa0_0
#define s_14013dac0_1 s_1400ca9a0_35
#define s_14013dac0_32 s_14001cf20_0
#define s_14013dac0_33 s_140002320_36
#define s_14013dac0_34 s_140002320_36
#define s_14013dc10_0 s_140003fc0_0
#define s_14013dc10_1 s_1400155c0_1
#define s_14013dfc0_32 s_140001440_34

#define FD_SLOTS_class_14653d470 FD_SLOTS_class_1465f6400
struct class_14653d470_vtbl { FD_SLOTS_class_14653d470 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653d470_vtbl) == 40, "");
#define FD_FIELDS_class_14653d470 FD_FIELDS_class_1465f6400
struct class_14653d470 { union { struct class_14653d470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653d470 
#ifdef __cplusplus
int32_t vf1(); int32_t vf3(int32_t a2, uint32_t a3); struct class_14653d470 * ctor(); struct class_14653d470 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653d470) == 3888, "");
struct s_14013d990_32 {
    uint8_t _pad_0x0[5408];
    uint8_t f0x1520_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013d990_32) == 5409, "");
struct s_14013d990_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[49];
            uint8_t f0x31_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013d990_33) == 52, "");
struct s_14013d990_34 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013d990_34) == 712, "");
struct s_14013daa0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[1224];
    uint8_t f0x544_8;
    uint8_t f0x545_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013daa0_0) == 1350, "");
struct s_14013dfc0_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[5820];
    union { uint32_t f0x1764_32; float f0x1764_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013dfc0_33) == 5992, "");
#define s_14013d990_0 class_1462e6510
#define s_14013d990_1 class_1464029b0
#define s_14013dfc0_0 class_14653d470

#define s_14013d990_0 class_1462e6510
struct class_1462e6510;
#define s_14013d990_1 class_1464029b0
struct class_1464029b0;
struct s_14013daa0_0;
struct s_14013daa0_0;
struct s_1400ca9a0_35;
struct s_140003fc0_0;
struct s_1400155c0_1;
#define s_14013dfc0_0 class_14653d470
struct class_14653d470;

extern uint32_t g_1492dce88;

int32_t sub_14013d990(struct s_14013d990_0 *a1, struct s_14013d990_1 *a2, void *a3);
int32_t sub_14013daa0(struct s_14013daa0_0 *a1);
int8_t sub_14013dac0(struct s_14013dac0_0 *a1, struct s_14013dac0_1 *a2);
uint64_t sub_14013dc10(struct s_14013dc10_0 *a1, struct s_14013dc10_1 *a2, void *a3);
int8_t sub_14013dfc0(struct s_14013dfc0_0 *a1, void *a2);
int8_t sub_14013e130(uint32_t a1);

#ifdef __cplusplus
}
#endif
