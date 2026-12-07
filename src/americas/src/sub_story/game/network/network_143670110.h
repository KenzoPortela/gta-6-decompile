#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143670a10_2 s_14043a470_0
#define s_143670cb0_2 s_14043a470_0
#define s_143670310_1 s_140f08130_1
#define s_143670240_32 s_143663d30_32
#define s_1436703d0_32 s_143663ed0_32
#define s_143670490_2 s_1404d7bc0_0
#define s_143670490_3 s_140470730_0
#define s_143670490_32 s_140231120_104
#define s_143670490_33 s_140231120_104
#define s_143670490_34 s_140096f50_136
#define s_143670490_35 s_143663ed0_32
#define s_143670720_2 s_1404d7bc0_0
#define s_143670720_32 s_14006d0b0_0
#define s_143670720_33 s_1404bed30_32
#define s_143670720_34 s_143664220_34
#define s_143670860_32 s_1400095e0_32
#define s_143670930_16 s_1400095e0_32
#define s_143670cb0_0 s_143670a10_0
#define s_143670a10_32 s_140003fc0_0
#define s_143670cb0_32 s_143670a10_32
#define s_143670b40_1 s_140001550_33
#define s_143670bf0_32 s_140001440_32
#define s_143670e80_1 s_140001550_33
#define s_143670e80_32 s_1400095e0_32
#define s_143670f60_0 s_14255d5b0_0
#define s_143670f60_1 s_14255d5b0_1
#define s_143670fc0_0 s_140007210_32
#define s_143670fd0_32 s_140003fc0_0
#define s_1436710b0_1 s_140001550_33
#define s_143671150_0 s_140070840_0
#define s_143671220_32 s_140072420_39
#define s_143661350_1 s_140f08130_1
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146485120 FD_SLOTS_class_146187b70
struct class_146485120_vtbl { FD_SLOTS_class_146485120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485120_vtbl) == 16, "");
#define FD_SLOTS_class_1464875e0 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_1464875e0_vtbl { FD_SLOTS_class_1464875e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464875e0_vtbl) == 136, "");
#define FD_FIELDS_class_146485120 FD_FIELDS_class_146187b70
struct class_146485120 { union { struct class_146485120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485120 
#ifdef __cplusplus
struct class_146485120 * ctor(struct s_140001550_33 *a2); struct class_146485120 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485120) == 4232, "");
#define FD_FIELDS_class_1464875e0 FD_FIELDS_class_1464844a0
struct class_1464875e0 { union { struct class_1464875e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464875e0 
#ifdef __cplusplus
struct class_1464875e0 * ctor(); struct class_1464875e0 * deleting_dtor(uint32_t a2); struct s_1400095e0_32 * vf16(); uint64_t vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf12(struct s_1400704c0_1 *a2); void vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464875e0) == 336, "");
struct s_1436709b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436709b0_0) == 24, "");
struct s_143670a10_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143670a10_0) == 232, "");
struct s_143670bf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143670bf0_0) == 40, "");
struct s_143670e60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143670e60_0) == 16, "");
struct s_143670e80_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143670e80_0) == 232, "");
struct s_143670f40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143670f40_0) == 44, "");
struct s_143670fd0_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143670fd0_0) == 232, "");
#define s_143670860_33 class_146187b70
#define s_143670930_32 class_146187b70

struct class_146485120;
struct class_1464875e0;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1400763f0_34;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_1400095e0_32;
struct s_1436709b0_0;
struct s_143670a10_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_143670bf0_0;
struct s_143670a10_0;
struct s_14043a470_0;
struct s_143670e60_0;
struct s_143670e80_0;
struct s_140001550_33;
struct s_143670f40_0;
struct s_14255d5b0_0;
struct s_14255d5b0_1;
struct s_140007210_32;
struct s_143670fd0_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_1400704c0_1;

extern const uint8_t g_146485120[];
extern const uint8_t g_146486170[];
extern const uint8_t g_1464875e0[];

struct class_1464875e0 *sub_143670110(void);
void sub_143670140(uint64_t a1, struct class_1464875e0 *a2);
uint64_t sub_143670150(void);
uint64_t sub_143670160(void);
struct class_14659e650 *class_146486170__vf8(void);
int8_t class_1464875e0__vf5(uint64_t a1, uint32_t a2);
void *class_1464875e0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1464875e0__vf8(void);
uint64_t sub_1436709b0(struct s_1436709b0_0 *a1, struct s_143670b40_1 *a2);
uint64_t sub_143670a10(struct s_143670a10_0 *a1, struct s_143670b40_1 *a2, struct s_143670a10_2 *a3);
uint64_t sub_143670bf0(struct s_143670bf0_0 *a1, struct s_143670b40_1 *a2);
uint64_t sub_143670cb0(struct s_143670cb0_0 *a1, void *a2, struct s_143670cb0_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_143670e60(struct s_143670e60_0 *a1, struct s_143670e80_1 *a2);
uint64_t sub_143670e80(struct s_143670e80_0 *a1, struct s_143670e80_1 *a2, uint32_t a3);
int32_t sub_143670f40(struct s_143670f40_0 *a1);
void sub_143670f60(struct s_143670f60_0 *a1, struct s_143670f60_1 *a2);
void sub_143670fc0(struct s_143670fc0_0 *a1);
int32_t sub_143670fd0(struct s_143670fd0_0 *a1, struct s_143670b40_1 *a2, uint32_t a3);
void *sub_1436710b0(void *a1, struct s_1436710b0_1 *a2, struct s_143661350_1 *a3, void *a4);
void sub_143671150(struct s_143671150_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
