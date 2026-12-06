#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9a830_32 s_140001440_32
#define s_140b9a830_34 s_1400b3140_34
#define s_140b9a9e0_32 s_1403c1950_0
#define s_140b9aa30_33 s_140066da0_32
#define s_140b9ab10_34 s_1407fb440_32
#define s_140b9ab10_35 s_140551300_33
#define s_140b9ab10_36 s_1405fdec0_35
#define s_140b9b060_32 s_140b9b060_16
#define s_140b9b080_1 s_1404e5d90_33
#define s_140b9b080_32 s_140001440_32
#define s_140b9b080_33 s_140007210_32

struct s_140b9a830_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a830_33) == 4272, "");
struct s_140b9a9a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint8_t f0x15_8;
            uint8_t _pad1_0x16[18];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a9a0_0) == 48, "");
struct s_140b9aa30_32 {
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[152];
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9aa30_32) == 616, "");
struct s_140b9ab10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[31];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[31];
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9ab10_0) == 132, "");
struct s_140b9ab10_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[80];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9ab10_1) == 132, "");
struct s_140b9ab10_32 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[16];
    uint32_t f0x194_32;
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[4];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[44];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9ab10_32) == 468, "");
struct s_140b9ab10_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9ab10_33) == 168, "");
struct s_140b9b060_16 {
    uint8_t _pad_0x0[1776];
    uint32_t f0x6f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b060_16) == 1780, "");

struct s_140b9a9a0_0;
struct s_140b9ab10_0;
struct s_140b9ab10_1;
struct s_1404e5d90_33;

extern uint8_t g_14926abed;
extern uint32_t g_14926abf4;
extern uint8_t g_14926ac00[];
extern uint64_t g_14926e820;
extern uint8_t g_14926e828[];
extern uint32_t g_14926e83c;
extern v256_t g_14926e848;
extern v256_t g_14926e868;
extern v256_t g_14926e874;
extern uint8_t g_1492def60[];
extern uint8_t g_1492def64;
extern uint8_t g_1492def65;

void sub_140b9a830(void);
void sub_140b9a9a0(struct s_140b9a9a0_0 *a1, uint32_t a2);
int32_t sub_140b9a9e0(uint8_t a1, uint32_t a2);
void sub_140b9aa30(void *a1, uint32_t a2);
void sub_140b9ab10(struct s_140b9ab10_0 *a1, struct s_140b9ab10_1 *a2);
void sub_140b9b060(void);
int32_t sub_140b9b080(uint8_t a1, struct s_140b9b080_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
