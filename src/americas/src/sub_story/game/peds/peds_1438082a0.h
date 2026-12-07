#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438085a0_0 s_140129c60_0
#define s_143808610_0 s_140129c60_0
#define s_1438082a0_0 s_1400189b0_35
#define s_143808310_32 s_140c91f00_32
#define s_143808370_32 s_140c91f00_32
#define s_1438083d0_0 s_140007b80_0
#define s_1438083d0_32 s_140001440_32
#define s_143808460_0 s_140007b80_0
#define s_143808460_32 s_140001440_32
#define s_143808500_0 s_140007b80_0
#define s_143808500_32 s_140001440_32

struct s_143808310_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143808310_0) == 20, "");
struct s_143808370_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143808370_0) == 20, "");
struct s_1438083d0_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438083d0_33) == 168, "");
struct s_143808430_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[12];
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143808430_1) == 70, "");
struct s_143808460_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143808460_33) == 168, "");
struct s_1438084c0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[56];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438084c0_1) == 69, "");
struct s_143808500_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[28];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143808500_1) == 49, "");
struct s_143808610_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143808610_1) == 72, "");

struct s_1400189b0_35;
struct s_143808310_0;
struct s_143808370_0;
struct s_140007b80_0;
struct s_143808430_1;
struct s_140007b80_0;
struct s_1438084c0_1;
struct s_140007b80_0;
struct s_143808500_1;
struct s_140129c60_0;
struct s_140129c60_0;
struct s_143808610_1;

uint64_t sub_1438082a0(struct s_1438082a0_0 *a1);
uint64_t sub_143808310(struct s_143808310_0 *a1);
uint64_t sub_143808370(struct s_143808370_0 *a1);
void sub_1438083d0(struct s_1438083d0_0 *a1, uint32_t a2);
void sub_143808430(uint32_t a1, struct s_143808430_1 *a2, uint32_t a3);
void sub_143808460(struct s_143808460_0 *a1, uint32_t a2);
void sub_1438084c0(uint32_t a1, struct s_1438084c0_1 *a2, uint32_t a3);
void sub_143808500(struct s_143808500_0 *a1, struct s_143808500_1 *a2);
void sub_1438085a0(struct s_1438085a0_0 *a1, void *a2);
void sub_143808610(struct s_143808610_0 *a1, struct s_143808610_1 *a2);

#ifdef __cplusplus
}
#endif
