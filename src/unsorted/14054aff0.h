#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14054b070_32 s_1400016d0_33
#define s_14054b360_32 s_1400016d0_33
#define s_14054b070_0 s_1402112f0_0
#define s_14054b360_0 s_1402112f0_0
#define s_14054b040_32 s_140001550_32
#define s_14054b130_32 s_14001b020_1
#define s_14054b150_32 s_14000b5b0_33
#define s_14054b260_0 s_14050bd30_33
#define s_14054b2f0_32 s_1401774e0_33
#define s_14054b310_32 s_140007210_32
#define s_14054b340_0 s_14001a000_35
#define s_14054b410_16 s_14054b040_33
#define s_14054b410_32 s_140001550_32
#define s_14054b410_33 s_14054b040_33
#define s_14054b460_0 s_140006c10_32
#define s_14054b480_0 s_1401a3360_32
#define s_14054b480_32 s_140001550_32
#define s_14054b480_33 s_14054b040_33
#define s_144f01450_0 s_1402112f0_0

struct s_14054b040_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b040_0) == 344, "");
struct s_14054b040_33 {
    uint8_t _pad_0x0[2563];
    uint8_t f0xa03_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b040_33) == 2564, "");
struct s_14054b070_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b070_33) == 1096, "");
struct s_14054b070_34 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b070_34) == 616, "");
struct s_14054b150_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[44];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[436];
    uint64_t f0x248_64;
    uint32_t f0x250_32;
    uint8_t _pad_0x254[52];
    uint64_t f0x288_64;
    uint8_t f0x290_8;
    uint8_t _pad_0x291[247];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[532];
    uint8_t f0x5a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b150_0) == 1441, "");
struct s_14054b260_32 {
    uint8_t _pad_0x0[4004];
    uint32_t f0xfa4_32;
    uint64_t f0xfa8_64;
    uint8_t _pad_0xfb0[812];
    uint8_t f0x12dc_8;
    uint8_t _pad_0x12dd[99];
    uint32_t f0x1340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b260_32) == 4932, "");
struct s_14054b360_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b360_33) == 1096, "");
struct s_14054b360_34 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b360_34) == 624, "");
struct s_14054b360_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b360_35) == 1096, "");
struct s_14054b360_36 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b360_36) == 640, "");
struct s_14054b410_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b410_0) == 344, "");
struct s_14054b4b0_0 {
    uint8_t _pad_0x0[1556];
    uint32_t f0x614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b4b0_0) == 1560, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_14054b040_0;
struct s_1402112f0_0;
struct s_14054b150_0;
struct s_14050bd30_33;
struct s_14001a000_35;
struct s_1402112f0_0;
struct s_14054b410_0;
struct s_140006c10_32;
struct s_1401a3360_32;
struct s_14054b4b0_0;
struct s_1402112f0_0;

int8_t sub_14054aff0(void *a1, uint32_t a2);
void sub_14054b040(struct s_14054b040_0 *a1);
int32_t sub_14054b070(struct s_14054b070_0 *a1, uint32_t a2);
int32_t sub_14054b130(struct s_140054d50_0 *a1, void *a2);
int8_t sub_14054b150(struct s_14054b150_0 *a1, uint64_t a2);
int8_t sub_14054b1e0(uint64_t a1, uint32_t a2);
int8_t sub_14054b1f0(struct s_144f01450_0 *a1);
int8_t sub_14054b210(uint64_t a1, uint64_t a2);
int32_t sub_14054b260(struct s_14054b260_0 *a1);
int8_t sub_14054b2f0(uint32_t a1);
int8_t sub_14054b310(uint32_t a1, uint32_t a2);
void sub_14054b340(struct s_14054b340_0 *a1, void *a2);
void sub_14054b360(struct s_14054b360_0 *a1, uint32_t a2);
void sub_14054b410(struct s_14054b410_0 *a1);
void sub_14054b460(struct s_14054b460_0 *a1);
void sub_14054b480(struct s_14054b480_0 *a1);
int8_t sub_14054b4b0(struct s_14054b4b0_0 *a1);

#ifdef __cplusplus
}
#endif
