#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14106e550_32 s_1400016d0_33
#define s_14106e650_0 s_1400016d0_33
#define s_14106e720_1 s_1400016d0_33
#define s_14106e860_32 s_1400016d0_33
#define s_14106ed40_1 s_1400016d0_33
#define s_14106e550_34 s_1400b3550_54
#define s_14106e550_36 s_140fcc710_34
#define s_14106e550_37 s_1401f7500_47
#define s_14106e720_32 s_1403acf80_32
#define s_14106ed40_34 s_1400df830_33
#define s_14106ed40_36 s_1400ca9a0_35
#define s_14106ed40_37 s_140040610_33

struct s_14106e550_33 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106e550_33) == 4288, "");
struct s_14106e550_35 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106e550_35) == 4296, "");
struct s_14106e720_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[307];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[25];
    uint8_t f0x161_8;
    uint8_t _pad_0x162[1318];
    uint8_t f0x688_8;
    uint8_t _pad_0x689[15];
    uint8_t f0x698_8;
    uint8_t _pad_0x699[47];
    uint32_t f0x6c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106e720_0) == 1740, "");
struct s_14106e860_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106e860_33) == 251, "");
struct s_14106ed40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[64];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[1128];
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1248];
            uint64_t f0x4e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106ed40_0) == 1256, "");
struct s_14106ed40_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3648];
            uint8_t f0xe40_8;
            uint8_t _pad_0xe41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3648];
            uint64_t f0xe40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106ed40_32) == 3656, "");
struct s_14106ed40_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106ed40_33) == 56, "");
struct s_14106ed40_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106ed40_35) == 160, "");
struct s_14106ed40_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1044];
    uint8_t f0x41c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106ed40_39) == 1053, "");
#define s_14106e860_0 class_146411980
#define s_14106ed40_38 class_14653e240

struct class_146411980;
struct s_1400016d0_33;
struct s_14106e720_0;
struct s_1400016d0_33;
struct s_14106ed40_0;
struct s_1400016d0_33;

extern const uint8_t g_146162680[];
extern const uint8_t g_146411e20[];
extern const uint8_t g_146411e24[];
extern const uint8_t g_146411e28[];
extern const uint8_t g_146411e2c[];
extern v128_t g_14a94f940;
extern v128_t g_14a94f960;

void sub_14106e650(struct s_14106e650_0 *a1);
void sub_14106e720(struct s_14106e720_0 *a1, struct s_14106e720_1 *a2);
void sub_14106e860(struct class_146411980 *a1);
void sub_14106ed40(struct s_14106ed40_0 *a1, struct s_14106ed40_1 *a2);

#ifdef __cplusplus
}
#endif
