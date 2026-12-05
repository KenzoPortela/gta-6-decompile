#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d42b0_3 s_1400f8e20_32
#define s_1403d46f0_0 s_1400f8e20_32
#define s_1403d48c0_0 s_1400f8e20_32
#define s_1403d46f0_32 s_1403d42b0_32
#define s_1403d48c0_32 s_1403d42b0_32
#define s_1403d45d0_0 s_14006aff0_33
#define s_1403d45d0_32 s_140001550_32
#define s_1403d45d0_33 s_140003a10_33
#define s_1403d45d0_34 s_140003fc0_33
#define s_1403d48c0_34 s_1403d46f0_33
#define s_1403d4fa0_0 s_1403d46f0_33
#define s_1403d4b20_0 s_1403d4aa0_0

struct s_1403d42b0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d42b0_32) == 48, "");
struct s_1403d46f0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d46f0_33) == 52, "");
struct s_1403d4aa0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d4aa0_0) == 120, "");
#define s_1403d42b0_33 class_1466dfc30
#define s_1403d48c0_33 class_1466dfc30
#define s_1403d4ba0_1 class_1466dfc30

struct class_1466dfc30;
struct class_146719470;
struct s_1400f8e20_32;
struct s_14006aff0_33;
struct s_1400f8e20_32;
struct s_1400f8e20_32;
struct s_1403d4aa0_0;
struct s_1403d4aa0_0;
#define s_1403d4ba0_1 class_1466dfc30
struct class_1466dfc30;
struct s_1403d46f0_33;

void sub_1403d42b0(void *a1, uint32_t a2, void *a3, struct s_1403d42b0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12);
uint64_t sub_1403d45d0(struct s_1403d45d0_0 *a1, uint32_t a2);
int8_t sub_1403d4640(void *a1, void *a2);
void sub_1403d46f0(struct s_1403d46f0_0 *a1, void *a2, void *a3);
int32_t sub_1403d48c0(struct s_1403d48c0_0 *a1, uint8_t a2, uint64_t a3);
int8_t sub_1403d4aa0(struct s_1403d4aa0_0 *a1, uint64_t a2);
int8_t sub_1403d4b20(struct s_1403d4b20_0 *a1, uint64_t a2);
void sub_1403d4ba0(void *a1, struct s_1403d4ba0_1 *a2, void *a3, int32_t a4, uint64_t a5, uint8_t a6, uint8_t a7);
void sub_1403d4fa0(struct s_1403d4fa0_0 *a1, void *a2, int32_t a3, void *a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
