#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ca870_1 s_140308b60_1
#define s_1409ca870_32 s_140308b60_32
#define s_1409cac00_0 s_1409ca870_0
#define s_1409caa20_0 s_140302d90_32
#define s_1409caab0_32 s_1400682f0_33
#define s_1409cab00_0 s_14002b5a0_0

struct s_1409ca870_0 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[16];
    uint64_t f0x188_64;
    uint16_t f0x190_16;
    uint8_t _pad_0x192[542];
    uint64_t f0x3b0_64;
    uint16_t f0x3b8_16;
    uint8_t _pad_0x3ba[6];
    uint64_t f0x3c0_64;
    uint16_t f0x3c8_16;
    uint16_t f0x3ca_16;
    uint8_t _pad_0x3cc[4];
    uint64_t f0x3d0_64;
    uint16_t f0x3d8_16;
    uint16_t f0x3da_16;
    uint8_t _pad_0x3dc[68];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ca870_0) == 1064, "");
struct s_1409ca9d0_0 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[564];
    uint32_t f0x40c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ca9d0_0) == 1040, "");
struct s_1409caa20_32 {
    uint8_t _pad_0x0[169160];
    uint64_t f0x294c8_64;
    uint32_t f0x294d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409caa20_32) == 169172, "");
struct s_1409caa60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409caa60_32) == 24, "");
struct s_1409caab0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[7];
    uint8_t f0x37_8;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409caab0_0) == 60, "");
struct s_1409cab30_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cab30_0) == 26, "");

struct s_1409ca870_0;
struct s_140308b60_1;
struct s_1409ca9d0_0;
struct s_140302d90_32;
struct s_1409caab0_0;
struct s_14002b5a0_0;
struct s_1409cab30_0;
struct s_1409ca870_0;

extern uint32_t g_14a92db30;

void sub_1409ca860(struct s_1409ca870_0 *a1, struct s_1409ca870_1 *a2);
void sub_1409ca870(struct s_1409ca870_0 *a1, struct s_1409ca870_1 *a2);
void sub_1409ca980(struct s_1409caa20_0 *a1);
void sub_1409ca9b0(struct s_1409cab30_0 *a1);
void sub_1409ca9c0(struct s_1409caa20_0 *a1);
uint128_t sub_1409ca9d0(struct s_1409ca9d0_0 *a1);
uint128_t sub_1409caa10(void *a1);
void sub_1409caa20(struct s_1409caa20_0 *a1);
uint64_t sub_1409caa60(void *a1, uint32_t a2, struct s_1409caab0_0 *a3);
int32_t sub_1409caab0(struct s_1409caab0_0 *a1);
void sub_1409cab00(struct s_1409cab00_0 *a1, void *a2, uint32_t a3);
void sub_1409cab30(struct s_1409cab30_0 *a1);
int32_t sub_1409cabd0(void *a1, uint16_t a2);
void sub_1409cac00(struct s_1409cac00_0 *a1);

#ifdef __cplusplus
}
#endif
