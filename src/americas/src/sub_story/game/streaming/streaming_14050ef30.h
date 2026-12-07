#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050f120_32 s_1400016d0_33
#define s_14050f200_32 s_1400016d0_33
#define s_14050ef30_32 s_140001550_32
#define s_14050ef30_33 s_140003a10_33
#define s_14050f070_32 s_14014e5e0_33
#define s_14050f200_33 s_140001440_34
#define s_14050f200_34 s_1400019e0_34
#define s_14050f550_0 s_140073030_34
#define s_14050f550_32 s_14014e5e0_33

struct s_14050efd0_32 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[48];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050efd0_32) == 520, "");
struct s_14050f070_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[130];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f070_0) == 160, "");
struct s_14050f120_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f120_0) == 72, "");
struct s_14050f120_33 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[257];
    uint8_t f0x2b1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f120_33) == 690, "");
struct s_14050f120_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[528];
    uint16_t f0xab0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f120_34) == 2738, "");
struct s_14050f200_1 {
    uint8_t _pad_0x0[412];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f200_1) == 416, "");
struct s_14050f390_32 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[455];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[181];
    uint8_t f0x2ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f390_32) == 686, "");
struct s_14050f390_33 {
    uint8_t _pad_0x0[177];
    uint8_t f0xb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f390_33) == 178, "");
struct s_14050f390_34 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[36];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[28];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f390_34) == 536, "");
struct s_14050f390_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[480];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f390_35) == 492, "");
#define s_14050ef30_0 class_14631d910
#define s_14050efd0_0 class_14631d910

struct class_14631d910;
#define s_14050ef30_0 class_14631d910
struct class_14631d910;
#define s_14050efd0_0 class_14631d910
struct class_14631d910;
struct s_14050f070_0;
struct s_14050f120_0;
struct s_14050f200_1;
struct s_140073030_34;

extern uint8_t g_1469797a0;
extern uint32_t g_14aaf2fc8;
extern uint32_t g_14aaf2fcc;
extern uint32_t g_14aaf30e8;

void sub_14050ef30(struct s_14050ef30_0 *a1, uint32_t a2);
uint64_t sub_14050efc0(void *a1);
void sub_14050efd0(struct s_14050efd0_0 *a1);
void sub_14050f070(struct s_14050f070_0 *a1);
int8_t sub_14050f120(struct s_14050f120_0 *a1, uint64_t a2);
void sub_14050f550(struct s_14050f550_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
