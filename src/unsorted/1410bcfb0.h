#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410bd3c0_32 s_14005bce0_37
#define s_1410bcfb0_34 s_1400ea7f0_33
#define s_1410bd3c0_0 s_1400ea7f0_33
#define s_1410bd460_0 s_1400ea7f0_33
#define s_1410bd4f0_0 s_1400ea7f0_33
#define s_1410bd580_0 s_1400ea7f0_33
#define s_1410bcfb0_35 s_1400ea7f0_34
#define s_1410bd460_32 s_1400ea7f0_34
#define s_1410bd4f0_32 s_1400ea7f0_34
#define s_1410bd580_32 s_1400ea7f0_34
#define s_1410bd4f0_33 s_1400ea7f0_35
#define s_1410bd580_33 s_1400ea7f0_35
#define s_1410bcfb0_33 s_140073030_34
#define s_1410bcfb0_37 s_140007b80_0
#define s_1410bd300_33 s_140073030_34
#define s_1410bd390_33 s_140073030_34
#define s_1410bd390_34 s_1400b7600_39
#define s_1410bd6b0_33 s_140014c20_0

struct s_1410bcfb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bcfb0_32) == 24, "");
struct s_1410bcfb0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bcfb0_36) == 56, "");
struct s_1410bd300_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd300_32) == 24, "");
struct s_1410bd390_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd390_32) == 24, "");
struct s_1410bd6b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[28];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd6b0_32) == 80, "");
#define s_1410bcfb0_0 class_1462e68f0

struct class_1462e68f0;
struct s_1400ea7f0_33;
struct s_1400ea7f0_33;
struct s_1400ea7f0_33;
struct s_1400ea7f0_33;
#define s_144e91330_0 class_1463e5de0
struct class_1463e5de0;

extern const uint8_t g_146300ec4[];
extern uint64_t g_147666710;
extern uint8_t g_147b9a850[];
extern uint8_t g_147b9a860[];
extern uint8_t g_147b9a8b0[];
extern uint8_t g_147b9a8b8[];
extern uint8_t g_147b9a8d0[];
extern uint8_t g_147b9a8d4[];
extern uint64_t g_147bb4870;

void sub_1410bcfb0(struct class_1462e68f0 *a1);
int32_t sub_1410bd2e0(uint8_t a1);
uint64_t sub_1410bd300(struct s_144e91330_0 *a1);
void sub_1410bd330(void *a1, void *a2, uint8_t a3, uint8_t a4);
int8_t sub_1410bd360(struct s_1410bd460_0 *a1);
int8_t sub_1410bd390(struct s_144e91330_0 *a1);
void *sub_1410bd3c0(struct s_1410bd3c0_0 *a1);
int8_t sub_1410bd460(struct s_1410bd460_0 *a1);
int8_t sub_1410bd4f0(struct s_1410bd4f0_0 *a1);
int8_t sub_1410bd570(int32_t a1);
int8_t sub_1410bd580(struct s_1410bd580_0 *a1);
int32_t sub_1410bd6b0(struct class_1462e68f0 *a1, struct class_1462e68f0 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
