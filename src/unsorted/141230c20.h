#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141230c20_32 s_1400016d0_33
#define s_1412311f0_0 s_140a12300_0
#define s_141230c20_33 s_140003c30_33
#define s_141230c20_35 s_140003fc0_36
#define s_141230c20_36 s_140003fc0_36
#define s_141230c20_37 s_140003fc0_36
#define s_141231090_0 s_1400856c0_33
#define s_1412311f0_32 s_140050480_35
#define s_1412311f0_33 s_1403c7870_38
#define s_1412311f0_34 s_1403c7870_38
#define s_141231490_32 s_140003fc0_36
#define s_141231490_33 s_140003fc0_36

struct s_141231040_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231040_32) == 28280, "");
struct s_141231040_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231040_33) == 56, "");
struct s_141231040_34 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231040_34) == 232, "");
struct s_141231490_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231490_0) == 80, "");
struct s_141231490_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231490_1) == 32, "");
struct s_1412316a0_0 {
    uint8_t _pad_0x0[2004];
    uint8_t f0x7d4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412316a0_0) == 2005, "");
#define s_141230c20_34 class_14633d7c0
#define s_141230c20_0 class_1466cb1e0

struct class_14655f2f0;
#define s_141230c20_0 class_1466cb1e0
struct class_1466cb1e0;
struct s_1400856c0_33;
struct s_140a12300_0;
struct s_141231490_0;
struct s_141231490_1;
struct s_1412316a0_0;

void sub_141230c20(struct s_141230c20_0 *a1, void *a2);
uint64_t sub_141231030(uint32_t a1);
void *sub_141231040(uint32_t a1);
void *sub_141231090(struct s_141231090_0 *a1, void *a2);
void sub_1412310e0(void *a1, struct class_14655f2f0 *a2, uint128_t a3, uint128_t a4, uint8_t a5);
void sub_141231190(void *a1, struct class_14655f2f0 *a2, float a3, float a4, uint64_t a5);
int8_t sub_1412311f0(struct s_1412311f0_0 *a1, void *a2, void *a3, uint128_t a4);
__regs_t sub_141231490(struct s_141231490_0 *a1, struct s_141231490_1 *a2);
void sub_1412316a0(struct s_1412316a0_0 *a1);

#ifdef __cplusplus
}
#endif
