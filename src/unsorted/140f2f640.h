#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f2fc90_32 s_140090fb0_0
#define s_140f2f6a0_0 s_1403e5430_0
#define s_140f2f930_32 s_1402ce690_34
#define s_140f2fa80_32 s_140001550_32
#define s_140f2fa80_33 s_140001440_34
#define s_140f2fa80_34 s_140003c30_33
#define s_140f2fa80_35 s_140003a10_33
#define s_140f2fa80_36 s_1400bf480_34
#define s_140f2fa80_37 s_140003a10_33
#define s_140f2fc90_34 s_1400019e0_34
#define s_140f2fc90_35 s_140096f50_129
#define s_140f2fc90_36 s_1400065c0_32
#define s_140f2fc90_37 s_140006c10_32
#define s_140f30060_0 s_14001cf20_0
#define s_140f30060_1 s_1404fbb70_48
#define s_140f30060_32 s_14005feb0_0
#define s_140f30060_33 s_140001440_34
#define s_140f30200_32 s_1400f9050_37
#define s_140f30200_33 s_140168500_37
#define s_140f305c0_0 s_140001550_33
#define s_140f305c0_32 s_1400668b0_32
#define s_140f305c0_33 s_140060340_1
#define s_140f30790_32 s_140060340_1
#define s_140f30790_33 s_140060340_1

struct s_140f2f640_0 {
    uint8_t _pad_0x0[26637];
    uint8_t f0x680d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f640_0) == 26638, "");
struct s_140f2f710_0 {
    uint8_t _pad_0x0[26608];
    union { uint32_t f0x67f0_32; float f0x67f0_f32; };
    uint8_t _pad_0x67f4[8];
    uint32_t f0x67fc_32;
    uint8_t _pad_0x6800[8];
    uint32_t f0x6808_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f710_0) == 26636, "");
struct s_140f2f800_0 {
    uint8_t _pad_0x0[26612];
    uint32_t f0x67f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f800_0) == 26616, "");
struct s_140f2f930_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2492];
    uint32_t f0x9d4_32;
    uint8_t _pad_0x9d8[24088];
    union { uint32_t f0x67f0_32; float f0x67f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f930_0) == 26612, "");
struct s_140f2fa80_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[26564];
    uint32_t f0x6810_32;
    uint32_t f0x6814_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fa80_0) == 26648, "");
struct s_140f2fc90_0 {
    uint8_t _pad_0x0[26528];
    uint64_t f0x67a0_64;
    uint16_t f0x67a8_16;
    uint16_t f0x67aa_16;
    uint8_t _pad_0x67ac[84];
    uint32_t f0x6800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fc90_0) == 26628, "");
struct s_140f2fc90_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fc90_33) == 168, "");
struct s_140f30160_32 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30160_32) == 56, "");
struct s_140f30200_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2492];
    uint32_t f0x9d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30200_0) == 2520, "");
struct s_140f30790_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30790_0) == 16, "");

struct class_146402410;
struct s_140f2f640_0;
struct s_1403e5430_0;
struct s_140f2f710_0;
struct s_140f2f800_0;
struct s_140f2f930_0;
struct s_140f2fa80_0;
struct s_140f2fc90_0;
struct s_14001cf20_0;
struct s_1404fbb70_48;
struct s_140f30200_0;
struct s_140001550_33;
struct s_140f30790_0;

extern const uint8_t g_146402410[];
extern uint8_t g_1487600f8[];
extern uint32_t g_148760100;
extern uint64_t g_14ab770c4;

void sub_140f2f640(struct s_140f2f640_0 *a1);
void sub_140f2f6a0(struct s_140f2f6a0_0 *a1);
void sub_140f2f710(struct s_140f2f710_0 *a1);
void sub_140f2f800(struct s_140f2f800_0 *a1);
void sub_140f2f930(struct s_140f2f930_0 *a1);
void sub_140f2fa80(struct s_140f2fa80_0 *a1);
void sub_140f2fc90(struct s_140f2fc90_0 *a1);
int8_t sub_140f30060(struct s_140f30060_0 *a1, struct s_140f30060_1 *a2);
int8_t sub_140f30160(void *a1);
void sub_140f30200(struct s_140f30200_0 *a1);
int32_t sub_140f305c0(struct s_140f305c0_0 *a1, uint128_t a2, uint32_t a3);
int8_t sub_140f30790(struct s_140f30790_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
