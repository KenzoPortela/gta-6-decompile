#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e4740_0 s_140652670_0

struct s_1407e4740_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[312];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[1280];
    uint32_t f0x644_32;
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4740_32) == 1616, "");
struct s_1407e48e0_32 {
    uint8_t _pad_0x0[1472];
    uint64_t f0x5c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e48e0_32) == 1480, "");
struct s_1407e4970_0 {
    uint8_t _pad_0x0[1380];
    uint32_t f0x564_32;
    uint64_t f0x568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4970_0) == 1392, "");
struct s_1407e49d0_0 {
    uint8_t _pad_0x0[99];
    uint8_t f0x63_8;
    uint8_t _pad_0x64[1308];
    union { uint64_t f0x580_64; double f0x580_f64; };
    uint8_t _pad_0x588[8];
    uint32_t f0x590_32;
    uint8_t _pad_0x594[84];
    union { uint64_t f0x5e8_64; double f0x5e8_f64; };
    uint8_t _pad_0x5f0[67];
    uint8_t f0x633_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e49d0_0) == 1588, "");
#define s_1407e4880_0 class_146627e80

struct s_140652670_0;
#define s_1407e4880_0 class_146627e80
struct class_146627e80;
struct s_1407e4970_0;
struct s_1407e49d0_0;

int8_t sub_1407e4740(struct s_1407e4740_0 *a1);
int32_t sub_1407e4880(struct s_1407e4880_0 *a1, void *a2, uint64_t a3, uint32_t a4);
int32_t sub_1407e48e0(uint32_t a1, void *a2, uint64_t a3, uint128_t a4);
int32_t sub_1407e4970(struct s_1407e4970_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4);
int8_t sub_1407e49d0(struct s_1407e49d0_0 *a1, double a2);

#ifdef __cplusplus
}
#endif
