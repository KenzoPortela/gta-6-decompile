#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14245abe0_0 s_1400552e0_1
#define s_14245a500_1 s_1401cb910_1
#define s_14245a5f0_1 s_1401cb910_1
#define s_14245a730_1 s_1401cb910_1
#define s_14245a7c0_0 s_1401cb910_1
#define s_14245a830_1 s_1401cb910_1
#define s_14245a8e0_1 s_1401cb910_1
#define s_14245a990_1 s_1401cc4a0_1
#define s_14245aab0_1 s_1401cc4a0_1
#define s_14245a5b0_32 s_140219b80_37
#define s_14245a5f0_32 s_140014c20_0
#define s_14245a5f0_33 s_140006c10_32
#define s_14245a5f0_34 s_140003340_34
#define s_14245a730_32 s_140014c20_0
#define s_14245a830_0 s_1401cb9c0_0
#define s_14245a830_32 s_1401cc330_32
#define s_14245a8e0_0 s_1401cb9c0_0
#define s_14245a8e0_32 s_1401cc330_32
#define s_14245a990_32 s_1401cc4a0_32
#define s_14245a990_33 s_140014c20_0
#define s_14245a990_34 s_140014c20_0
#define s_14245aab0_32 s_1401cc4a0_32
#define s_14245aab0_33 s_140014c20_0
#define s_14245aab0_34 s_140014c20_0
#define s_140bb1390_1 s_1401cba40_2
#define s_1401cc4a0_1 s_140014c20_0

struct s_14245a5f0_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[1602];
    uint32_t f0x64c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245a5f0_0) == 1616, "");
struct s_14245a730_0 {
    uint8_t _pad_0x0[912];
    union { uint64_t f0x390_64; double f0x390_f64; };
    uint8_t _pad_0x398[692];
    uint8_t f0x64c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245a730_0) == 1613, "");
struct s_14245ac90_0 {
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245ac90_0) == 96, "");

struct s_1401cba40_2;
struct s_1401cb910_1;
struct s_14245a5f0_0;
struct s_1401cb910_1;
struct s_14245a730_0;
struct s_1401cb910_1;
struct s_1401cb910_1;
struct s_1401cb9c0_0;
struct s_1401cb910_1;
struct s_1401cb9c0_0;
struct s_1401cb910_1;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_1400552e0_1;
struct s_14245ac90_0;

void sub_14245a500(struct s_14245abe0_0 *a1, struct s_14245a500_1 *a2);
void sub_14245a5b0(void *a1);
void sub_14245a5f0(struct s_14245a5f0_0 *a1, struct s_14245a5f0_1 *a2);
void sub_14245a730(struct s_14245a730_0 *a1, struct s_14245a730_1 *a2);
void sub_14245a7c0(struct s_14245a7c0_0 *a1);
void sub_14245a830(struct s_14245a830_0 *a1, struct s_14245a830_1 *a2);
void sub_14245a8e0(struct s_14245a8e0_0 *a1, struct s_14245a8e0_1 *a2);
int8_t sub_14245a990(void *a1, struct s_14245a990_1 *a2);
int8_t sub_14245aab0(void *a1, struct s_14245aab0_1 *a2);
int8_t sub_14245abb0(uint32_t a1, void *a2);
void sub_14245abe0(struct s_14245abe0_0 *a1, struct s_140bb1390_1 *a2);
double sub_14245ac90(struct s_14245ac90_0 *a1, double a2);

#ifdef __cplusplus
}
#endif
