#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_14021d360_1 s_14003d350_38
#define s_14021d420_0 s_14021d360_1
#define s_14021dbd0_2 s_14021d360_1
#define s_14021dec0_1 s_14021d360_1
#define s_14021d360_32 s_1400019e0_34
#define s_14021d5a0_0 s_14001a900_38
#define s_14021d6c0_0 s_140003fc0_0
#define s_14021d6c0_32 s_1400189b0_35
#define s_14021d7c0_0 s_1401ce240_32
#define s_14021d8c0_32 s_1400535c0_34
#define s_14021dbd0_32 s_1400019e0_34
#define s_14021dbd0_33 s_1400189b0_35
#define s_14021dec0_32 s_1400019e0_34
#define s_14021e310_0 s_1400262f0_0
#define s_144372d80_2 s_14021d280_33
#define s_1450e63d0_3 s_14021d7c0_0

#define FD_SLOTS_class_1465e3ff8 FD_SLOTS_class_146209118
struct class_1465e3ff8_vtbl { FD_SLOTS_class_1465e3ff8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3ff8_vtbl) == 8, "");
#define FD_FIELDS_class_1465e3ff8 FD_FIELDS_class_146209118
struct class_1465e3ff8 { union { struct class_1465e3ff8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3ff8 
#ifdef __cplusplus
struct class_1465e3ff8 * ctor(struct s_140003340_34 *a2, uint32_t a3, struct s_14021d280_33 *a4); struct class_1465e3ff8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3ff8) == 408, "");
struct s_14021d280_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021d280_0) == 37, "");
struct s_14021d280_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021d280_32) == 24, "");
struct s_14021d280_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021d280_33) == 36, "");
struct s_14021d600_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021d600_32) == 68, "");
struct s_14021d8c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021d8c0_0) == 37, "");
struct s_14021db30_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021db30_0) == 56, "");
struct s_14021df50_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021df50_1) == 44, "");
#define s_14021d600_0 class_1465e3ff8
#define s_14021d9c0_1 class_1465e5b10
#define s_14021d8c0_2 class_1466e2750
#define s_14021d950_0 class_1466e2750
#define s_14021e2e0_1 class_1466e2750

struct class_14633c140;
struct class_1463d19b0;
struct class_1465e3ff8;
struct class_1465e5b10;
struct class_1466e2750;
struct s_14021d280_0;
struct s_14003d350_38;
struct s_14003d350_38;
struct s_14001a900_38;
struct s_140003fc0_0;
struct s_1401ce240_32;
struct s_14021d8c0_0;
#define s_14021d8c0_2 class_1466e2750
struct class_1466e2750;
#define s_14021d950_0 class_1466e2750
struct class_1466e2750;
#define s_14021d9c0_1 class_1465e5b10
struct class_1465e5b10;
struct s_14003d350_38;
struct s_14003d350_38;
struct s_14021df50_1;
struct s_1400262f0_0;
struct s_14021d280_33;
struct s_1401ce240_32;

extern const uint8_t g_14633c140[];
extern const uint8_t g_1465e5b10[];
extern const uint8_t g_1465ec4f0[];
extern const uint8_t g_1466e2750[];
extern const uint8_t g_1467661e4[];
extern uint8_t g_147c18200[];

void *sub_14021d1d0(void *a1, uint128_t a2, uint128_t a3, struct s_14021df50_1 *a4);
void *sub_14021d280(struct s_14021d280_0 *a1);
uint64_t sub_14021d300(struct class_1463d19b0 *a1, struct s_14021d360_1 *a2, uint32_t a3, struct s_1450e63d0_3 *a4, uint64_t a5, uint64_t a6);
void *sub_14021d360(struct class_1463d19b0 *a1, struct s_14021d360_1 *a2);
uint64_t sub_14021d420(struct s_14021d420_0 *a1);
uint64_t sub_14021d450(struct class_1463d19b0 *a1, uint8_t a2, uint32_t a3);
uint64_t sub_14021d5a0(struct s_14021d5a0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
void sub_14021d600(struct class_1465e3ff8 *a1, void *a2);
int8_t sub_14021d680(void *a1, uint32_t a2);
void *sub_14021d6c0(struct s_14021d6c0_0 *a1, void *a2);
int8_t sub_14021d7c0(struct s_14021d7c0_0 *a1, uint32_t a2);
struct s_14021d8c0_0 *sub_14021d8c0(struct s_14021d8c0_0 *a1, void *a2, struct s_14021d8c0_2 *a3, uint8_t a4);
int32_t sub_14021d950(struct s_14021d950_0 *a1, uint8_t a2);
void sub_14021d9c0(uint64_t a1, struct s_14021d9c0_1 *a2);
uint64_t sub_14021dbd0(struct class_1463d19b0 *a1, uint8_t a2, struct s_14021dbd0_2 *a3);
uint64_t sub_14021e250(struct class_1463d19b0 *a1, struct s_14021d360_1 *a2, uint32_t a3, struct s_144372d80_2 *a4);
void sub_14021e310(struct s_14021e310_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
