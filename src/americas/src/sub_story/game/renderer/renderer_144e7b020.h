#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7b580_0 s_1400df830_32
#define s_144e7b020_33 s_140003340_34
#define s_144e7b240_33 s_140003340_34
#define s_144e7b240_34 s_140003340_34
#define s_144e7b5b0_0 s_14000bb80_33
#define s_144e7b730_0 s_144e7b680_0
#define s_144e7b6b0_32 s_14000b5b0_33
#define s_144e7b820_32 s_1400f9c40_32

struct s_144e7b020_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7b020_32) == 16, "");
struct s_144e7b240_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7b240_32) == 128, "");
struct s_144e7b4f0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7b4f0_0) == 81, "");
struct s_144e7b540_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7b540_32) == 64, "");
struct s_144e7b620_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7b620_0) == 40, "");
struct s_144e7b680_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7b680_0) == 72, "");
struct s_144e7b820_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7b820_0) == 137, "");
#define s_144e7b680_32 class_14633c140
#define s_144e7b730_32 class_14633c140

struct class_14633c140;
struct class_1463d19b0;
struct class_1465e3fe0;
struct class_1465e5b10;
struct s_144e7b4f0_0;
struct s_1400df830_32;
struct s_14000bb80_33;
struct s_144e7b620_0;
struct s_144e7b680_0;
struct s_144e7b680_0;
struct s_144e7b820_0;

int8_t sub_144e7b4e0(uint64_t a1, int32_t a2);
void sub_144e7b4f0(struct s_144e7b4f0_0 *a1);
int8_t sub_144e7b530(uint32_t a1);
void sub_144e7b540(struct s_144e7b580_0 *a1);
uint64_t sub_144e7b570(struct s_144e7b580_0 *a1);
void *sub_144e7b580(struct s_144e7b580_0 *a1);
int32_t sub_144e7b5b0(struct s_144e7b5b0_0 *a1);
uint64_t sub_144e7b620(struct s_144e7b620_0 *a1);
uint64_t sub_144e7b680(struct s_144e7b680_0 *a1);
int8_t class_14633c140__vf29(struct class_14633c140 *self);
uint64_t sub_144e7b730(struct s_144e7b730_0 *a1);
uint64_t class_1465e5b10__vf3(struct class_1465e5b10 *self, void *a2, void *a3);
void sub_144e7b820(struct s_144e7b820_0 *a1);

#ifdef __cplusplus
}
#endif
