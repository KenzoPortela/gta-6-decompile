#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14571bc90_0 s_140e6db90_0
#define s_14571be90_0 s_140e70e10_37
#define s_14571be00_0 s_14571bd20_32
#define s_14571bd20_33 s_14001b020_1
#define s_14571bd90_3 s_14001b020_1
#define s_14571bd90_32 s_142780ec0_0
#define s_14571bf90_32 s_140001440_34

struct s_14571bd20_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571bd20_32) == 116, "");
struct s_14571bee0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[44];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571bee0_0) == 180, "");
struct s_14571bf70_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[694];
    uint16_t f0x2c2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571bf70_0) == 708, "");
#define s_14571bf90_33 class_146628a10
#define s_14571be80_0 class_1466d3390

struct class_1466d3390;
struct s_140e6db90_0;
struct s_14001b020_1;
struct s_14571bd20_32;
struct s_140e70e10_37;
struct s_14571bee0_0;
struct s_14571bf70_0;

extern const uint8_t g_1466d3390[];

uint64_t sub_14571bc60(uint32_t a1);
void sub_14571bc90(struct s_14571bc90_0 *a1);
int32_t sub_14571bcf0(uint32_t a1);
int32_t sub_14571bd20(uint32_t a1);
void sub_14571bd90(uint32_t a1, void *a2, void *a3, struct s_14571bd90_3 *a4);
void sub_14571be00(struct s_14571be00_0 *a1);
int8_t sub_14571be70(struct s_14571be90_0 *a1);
int8_t sub_14571be90(struct s_14571be90_0 *a1, int32_t a2);
void *sub_14571bee0(struct s_14571bee0_0 *a1, uint8_t a2);
void sub_14571bf70(struct s_14571bf70_0 *a1);
uint64_t sub_14571bf90(uint16_t a1);

#ifdef __cplusplus
}
#endif
