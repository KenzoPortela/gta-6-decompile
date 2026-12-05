#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005bce0_32 s_140040120_33
#define s_14005bce0_33 s_140026960_0
#define s_14005bce0_34 s_1400065c0_32
#define s_14005bce0_38 s_140007210_32
#define s_14005bce0_39 s_140001830_35
#define s_14005bce0_40 s_140014c60_34
#define s_14005bce0_41 s_1400095e0_35
#define s_14005bce0_42 s_14002eb40_36
#define s_14005bce0_44 s_14000c2f0_34
#define s_14005bce0_45 s_14000b810_32
#define s_14005bce0_46 s_140055dd0_32
#define s_14005bce0_48 s_140005030_32
#define s_14005bce0_49 s_1400095e0_32
#define s_14005bce0_50 s_140032130_34
#define s_145429040_0 s_1421fb2f0_0

struct s_14005bce0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005bce0_0) == 185, "");
struct s_14005bce0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005bce0_35) == 24, "");
struct s_14005bce0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3200];
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[128];
    uint32_t f0xd10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005bce0_36) == 3348, "");
struct s_14005bce0_37 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[1];
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005bce0_37) == 88, "");
struct s_14005bce0_43 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005bce0_43) == 56, "");
struct s_14005bce0_47 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005bce0_47) == 88, "");

struct s_14005bce0_0;
struct s_1421fb2f0_0;

extern uint64_t g_147129158;
extern uint8_t g_147129160;
extern uint8_t g_149c3e1d8[];
extern uint8_t g_149c3e1da[];

int32_t sub_14005bce0(struct s_14005bce0_0 *a1, struct s_145429040_0 *a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
