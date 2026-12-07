#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140608310_0 s_1400016d0_33
#define s_140608410_0 s_1400016d0_33
#define s_1406088c0_36 s_14002ca80_1
#define s_140608520_32 s_14002cd70_0
#define s_140608520_33 s_14002cd70_0
#define s_140608ab0_1 s_14002eb40_35
#define s_140608520_34 s_140038650_32
#define s_140608410_32 s_14006bc20_32
#define s_140608410_33 s_140564150_39
#define s_140608520_35 s_140026960_0
#define s_1406088c0_32 s_14006ba10_33
#define s_1406088c0_33 s_14002e3c0_35
#define s_140608ab0_0 s_140371d80_0
#define s_140608ab0_2 s_140003fc0_0
#define s_140608ab0_3 s_140003fc0_0
#define s_140608ab0_32 s_1400095a0_32
#define s_140608ab0_33 s_1400095a0_32
#define s_140608f50_0 s_140001440_32
#define s_140608f50_16 s_140371fc0_16
#define s_140608f50_32 s_140371fc0_16
#define s_145243880_2 s_140608ab0_2
#define s_145243880_3 s_140608ab0_3

struct s_140608520_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608520_0) == 41, "");
struct s_1406088c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406088c0_0) == 251, "");
struct s_1406088c0_35 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[874];
    uint16_t f0x370_16;
    uint16_t f0x372_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406088c0_35) == 884, "");
#define s_1406088c0_34 class_146208640
#define s_140608520_1 class_1462e6510
#define s_140608370_0 class_1462e68f0

struct class_1462e68f0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140608520_0;
#define s_140608520_1 class_1462e6510
struct class_1462e6510;
struct s_1406088c0_0;
struct s_140371d80_0;
struct s_14002eb40_35;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140001440_32;
struct s_140003fc0_0;
struct s_140003fc0_0;

extern const uint8_t g_1465469e8[];

int32_t sub_140608310(struct s_140608310_0 *a1, void *a2);
uint64_t class_1462e68f0__vf53(struct class_1462e68f0 *self);
uint64_t sub_140608370(struct class_1462e68f0 *a1);
int32_t sub_140608410(struct s_140608410_0 *a1, void *a2);
void sub_140608520(struct s_140608520_0 *a1, struct s_140608520_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5);
int32_t sub_1406088c0(struct s_1406088c0_0 *a1, void *a2, int32_t a3);
void sub_140608ab0(struct s_140608ab0_0 *a1, struct s_140608ab0_1 *a2, struct s_140608ab0_2 *a3, struct s_140608ab0_3 *a4, uint64_t a5);
void sub_140608f50(struct s_140608f50_0 *a1, struct s_145243880_2 *a2, struct s_145243880_3 *a3, uint64_t a4);
int32_t sub_1406090f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
