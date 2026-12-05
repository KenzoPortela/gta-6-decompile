#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc1700_0 s_14013ca70_0
#define s_140fc1af0_0 s_14013ca70_0
#define s_140fc1680_0 s_1403024b0_0
#define s_140fc1960_0 s_1403024b0_0
#define s_140fc1ba0_0 s_1403024b0_0
#define s_140fc1d30_0 s_1403024b0_0
#define s_140fc1960_32 s_1403024b0_32
#define s_140fc1ba0_32 s_1403024b0_32
#define s_140fc17d0_0 s_140fc1740_0
#define s_140fc18f0_0 s_140fc1740_0
#define s_140fc1890_0 s_1400668b0_32
#define s_140fc1aa0_0 s_140060340_1
#define s_140fc1ae0_0 s_140544020_34
#define s_140fc1d30_1 s_1404e2000_1
#define s_140fc1f70_32 s_140057c80_38

struct s_140fc1740_0 {
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
    uint16_t f0x2d0_16;
    uint8_t _pad_0x2d2[110];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[1];
    uint8_t f0x349_8;
    uint8_t _pad_0x34a[140278];
    uint64_t f0x22740_64;
    uint8_t _pad_0x22748[16];
    uint8_t f0x22758_8;
    uint8_t _pad_0x22759[79];
    uint32_t f0x227a8_32;
    uint8_t _pad_0x227ac[52];
    uint8_t f0x227e0_8;
    uint8_t _pad_0x227e1[11];
    uint32_t f0x227ec_32;
    uint8_t _pad_0x227f0[32];
    union { uint32_t f0x22810_32; float f0x22810_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc1740_0) == 141332, "");
struct s_140fc1af0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc1af0_1) == 44, "");
struct s_140fc1d30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc1d30_32) == 25, "");
struct s_140fc1d30_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[43312];
    uint32_t f0xa958_32;
    uint32_t f0xa95c_32;
    uint8_t _pad_0xa960[144];
    uint8_t f0xa9f0_8;
    uint8_t _pad_0xa9f1[3];
    uint32_t f0xa9f4_32;
    uint8_t f0xa9f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc1d30_33) == 43513, "");
struct s_140fc1f70_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc1f70_0) == 72, "");

struct class_1463763a0;
struct s_1403024b0_0;
struct s_14013ca70_0;
struct s_140fc1740_0;
struct s_140fc1740_0;
struct s_1400668b0_32;
struct s_140fc1740_0;
struct s_1403024b0_0;
struct s_140060340_1;
struct s_140544020_34;
struct s_14013ca70_0;
struct s_140fc1af0_1;
struct s_1403024b0_0;
struct s_1403024b0_0;
struct s_1404e2000_1;
struct s_140fc1f70_0;

extern uint32_t g_147c32470;
extern uint32_t g_147c32474;
extern uint32_t g_147c32478;
extern uint32_t g_147c3247c;
extern uint32_t g_147c32480;

void sub_140fc1670(void *a1);
void sub_140fc1680(struct s_140fc1680_0 *a1);
void sub_140fc1700(struct s_140fc1700_0 *a1);
int32_t sub_140fc1740(struct s_140fc1740_0 *a1);
int32_t sub_140fc17d0(struct s_140fc17d0_0 *a1);
void sub_140fc1870(void *a1, void *a2, uint8_t a3);
int8_t sub_140fc1880(uint32_t a1);
int8_t sub_140fc1890(struct s_140fc1890_0 *a1, uint16_t a2);
int8_t sub_140fc18e0(float a1);
int8_t sub_140fc18f0(struct s_140fc18f0_0 *a1);
uint64_t sub_140fc1960(struct s_140fc1960_0 *a1);
float class_1463720d0__vf16(void);
float sub_140fc1aa0(struct s_140fc1aa0_0 *a1);
float class_1463720d0__vf15(void);
void sub_140fc1ae0(struct s_140fc1ae0_0 *a1);
void sub_140fc1af0(struct s_140fc1af0_0 *a1, struct s_140fc1af0_1 *a2);
void sub_140fc1ba0(struct s_140fc1ba0_0 *a1);
void sub_140fc1d30(struct s_140fc1d30_0 *a1, struct s_140fc1d30_1 *a2);
int32_t sub_140fc1f70(struct s_140fc1f70_0 *a1);

#ifdef __cplusplus
}
#endif
