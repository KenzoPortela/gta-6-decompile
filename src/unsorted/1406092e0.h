#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140609530_1 s_140034e90_1
#define s_140609360_32 s_140037fc0_32
#define s_140609410_32 s_140037fc0_32
#define s_140609580_32 s_140037fc0_32
#define s_1406096a0_32 s_140037fc0_32
#define s_1406097c0_32 s_140037fc0_32
#define s_140609530_0 s_140038110_0
#define s_140609580_33 s_140609410_33
#define s_1406096a0_33 s_140609410_33
#define s_1406097c0_33 s_140609410_33
#define s_140069930_0 s_140038110_0
#define s_140070240_0 s_140038110_0

struct s_140609410_33 {
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
    uint32_t f0x6e4_32;
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
    uint8_t _pad_0x6f0[268];
    uint32_t f0x7fc_32;
    uint8_t _pad_0x800[56];
    uint32_t f0x838_32;
    uint8_t _pad_0x83c[4];
    uint64_t f0x840_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140609410_33) == 2120, "");
#define s_1406092e0_1 class_146696f80
#define s_140609360_1 class_146696f80
#define s_140609360_0 class_146727850
#define s_140609410_0 class_146727850
#define s_140609580_0 class_146727850
#define s_1406096a0_0 class_146727850
#define s_1406097c0_0 class_146727850

struct s_140038110_0;
struct s_140038110_0;
#define s_1406092e0_1 class_146696f80
struct class_146696f80;
#define s_140609360_0 class_146727850
struct class_146727850;
#define s_140609360_1 class_146696f80
struct class_146696f80;
#define s_140609410_0 class_146727850
struct class_146727850;
struct s_140038110_0;
struct s_140034e90_1;
#define s_140609580_0 class_146727850
struct class_146727850;
#define s_1406096a0_0 class_146727850
struct class_146727850;
#define s_1406097c0_0 class_146727850
struct class_146727850;

void sub_1406092e0(struct s_140609360_0 *a1, struct s_1406092e0_1 *a2, uint128_t a3);
void sub_140609360(struct s_140609360_0 *a1, struct s_140609360_1 *a2, uint128_t a3, struct s_140070240_0 *a4);
void sub_140609410(struct s_140609410_0 *a1, uint64_t a2, float a3, struct s_140070240_0 *a4);
void sub_140609530(struct s_140609530_0 *a1, struct s_140609530_1 *a2, uint32_t a3, void *a4);
void sub_140609580(struct s_140609580_0 *a1, uint64_t a2, float a3, struct s_140070240_0 *a4);
void sub_1406096a0(struct s_1406096a0_0 *a1, uint64_t a2, float a3, struct s_140070240_0 *a4);
void sub_1406097c0(struct s_1406097c0_0 *a1, uint64_t a2, float a3, struct s_140069930_0 *a4);

#ifdef __cplusplus
}
#endif
