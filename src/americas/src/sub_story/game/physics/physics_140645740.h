#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140645740_0 s_14004cb50_0
#define s_140645740_36 s_14002eb40_36
#define s_140645740_38 s_1400065c0_32
#define s_140645740_41 s_14056d9a0_40
#define s_140645740_44 s_140026960_0
#define s_140645740_46 s_140014250_35
#define s_140645740_47 s_1401ec2b0_35
#define s_140645740_48 s_1402969b0_46
#define s_140645740_49 s_140150f90_33
#define s_140645740_50 s_140645740_42

struct s_140645740_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_1) == 341, "");
struct s_140645740_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_32) == 160, "");
struct s_140645740_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_33) == 85, "");
struct s_140645740_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[46];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[168];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[84];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_34) == 341, "");
struct s_140645740_35 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_35) == 144, "");
struct s_140645740_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[20];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_37) == 154, "");
struct s_140645740_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_39) == 16, "");
struct s_140645740_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_40) == 40, "");
struct s_140645740_42 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[16];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_42) == 112, "");
struct s_140645740_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_43) == 36, "");
struct s_140645740_45 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[384];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[40];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_45) == 468, "");
struct s_140645740_51 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645740_51) == 85, "");

struct s_14004cb50_0;
struct s_140645740_1;

extern uint32_t g_14abb3284;
extern uint64_t g_14abb3288;

void sub_140645740(struct s_140645740_0 *a1, struct s_140645740_1 *a2);

#ifdef __cplusplus
}
#endif
