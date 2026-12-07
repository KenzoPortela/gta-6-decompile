#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e09120_0 s_140094bc0_1
#define s_141e09120_2 s_1400ca9a0_35
#define s_141e09120_32 s_1402d18b0_33
#define s_141e09120_33 s_1400b6b80_33
#define s_141e09120_34 s_140001440_32
#define s_141e09120_35 s_1400ca9a0_35
#define s_141e09120_37 s_1400095e0_32
#define s_141e09120_38 s_1400095e0_32
#define s_141e09120_41 s_1400095e0_35
#define s_141e09120_42 s_140014c60_34
#define s_141e09120_43 s_140950df0_0
#define s_141e09120_44 s_140014c60_34
#define s_141e09120_45 s_140001550_33
#define s_141e09120_46 s_140062b20_0
#define s_141e09120_48 s_140003340_34
#define s_141e09120_50 s_140006c10_32
#define s_141e09120_51 s_141b21600_3
#define s_141e09120_52 s_14003d350_38
#define s_141e09120_53 s_140094bc0_1
#define s_141e09120_54 s_141e09120_40
#define s_141e09120_55 s_14004cb50_0
#define s_141e09120_56 s_140001440_32
#define s_141e09120_58 s_140004850_16
#define s_141e09120_59 s_140014c60_34
#define s_141e09120_60 s_14006d100_32
#define s_141e09120_62 s_14000b830_32

struct s_141e09120_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e09120_36) == 49, "");
struct s_141e09120_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e09120_39) == 16, "");
struct s_141e09120_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e09120_40) == 24, "");
struct s_141e09120_47 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e09120_47) == 32, "");
struct s_141e09120_49 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[100];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e09120_49) == 140, "");
struct s_141e09120_57 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e09120_57) == 40, "");
struct s_141e09120_61 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[32];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e09120_61) == 120, "");

struct s_140094bc0_1;
struct s_1400ca9a0_35;

void sub_141e09120(struct s_141e09120_0 *a1, uint32_t a2, struct s_141e09120_2 *a3);

#ifdef __cplusplus
}
#endif
