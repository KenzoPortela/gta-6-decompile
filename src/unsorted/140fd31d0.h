#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd3300_2 s_14066ca40_0
#define s_140fd33a0_0 s_14066ca40_0
#define s_140fd37b0_0 s_14066ca40_0
#define s_140fd3640_0 s_14066e510_33
#define s_140fd36e0_0 s_14066e510_33
#define s_140fd31d0_33 s_14001b020_1
#define s_140fd31d0_34 s_1403e2b80_32
#define s_140fd3300_0 s_14004cb50_0
#define s_140fd3350_33 s_14004cba0_33
#define s_140fd3350_34 s_14001b020_1
#define s_140fd33a0_32 s_140840df0_36
#define s_140fd33a0_33 s_140031a00_38
#define s_140fd33a0_34 s_14010e990_2
#define s_140fd33a0_35 s_140132610_33
#define s_140fd3450_32 s_140001550_32
#define s_140fd3450_33 s_140003a10_33
#define s_140fd3450_34 s_140003fc0_33
#define s_140fd3450_35 s_140003a10_33
#define s_140fd3450_36 s_140003a10_33
#define s_140fd3640_32 s_140001550_32
#define s_140fd3640_33 s_140003a10_33
#define s_140fd3640_34 s_140003fc0_33
#define s_140fd37b0_32 s_1400095e0_32

#define FD_FIELDS_class_146545980 \
    uint64_t f0x8_64; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[2]; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[41]; \
    uint8_t f0x41_8; \
    uint8_t _pad_0x42[22]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[1016]; \
    uint64_t f0x454_64; \
    uint8_t _pad_0x45c[20]; \
    uint8_t f0x470_8; \
    uint8_t _pad_0x471[23]; \
    uint8_t f0x488_8; \
    uint8_t _pad_0x489[23]; \
    uint8_t f0x4a0_8; \
    uint8_t _pad_0x4a1[7]; \
    uint16_t f0x4a8_16;
struct class_146545980 { union { struct class_146545980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146545980 
#ifdef __cplusplus
struct class_146545980 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146545980) == 1194, "");
struct s_140fd3350_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd3350_0) == 16, "");
struct s_140fd3350_32 {
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd3350_32) == 1736, "");
struct s_140fd3710_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[6];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[1];
    uint16_t f0x35_16;
    uint8_t f0x37_8;
    uint8_t _pad_0x38[1];
    uint16_t f0x39_16;
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd3710_0) == 60, "");
#define s_140fd31d0_32 class_146628a10

struct class_1461f7b20;
struct class_1463e2020;
struct class_146545980;
struct s_14004cb50_0;
struct s_14066ca40_0;
struct s_140fd3350_0;
struct s_14066ca40_0;
struct s_14066e510_33;
struct s_14066e510_33;
struct s_140fd3710_0;
struct s_14066ca40_0;

extern const uint8_t g_1461f7b20[];
extern const uint8_t g_146545980[];

uint64_t sub_140fd31d0(void *a1, uint64_t a2, uint32_t a3, struct class_146545980 *a4);
uint64_t sub_140fd3300(struct s_140fd3300_0 *a1, uint64_t a2, struct s_140fd3300_2 *a3);
void sub_140fd3350(struct s_140fd3350_0 *a1, uint64_t a2);
int32_t class_146545980__vf1_off1(struct s_140fd33a0_0 *a1);
struct s_140fd3640_0 *sub_140fd3640(struct s_140fd3640_0 *a1);
void sub_140fd36e0(struct s_140fd36e0_0 *a1);
void sub_140fd3710(struct s_140fd3710_0 *a1);
void sub_140fd37b0(struct s_140fd37b0_0 *a1);
void *sub_140fd3b60(void *a1);
void *sub_140fd3bb0(void *a1);
uint64_t sub_140fd3bd0(void *a1);

#ifdef __cplusplus
}
#endif
