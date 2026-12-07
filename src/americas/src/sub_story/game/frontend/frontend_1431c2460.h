#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431c24b0_33 s_1431c24b0_32
#define s_1431c25d0_2 s_1401851d0_32
#define s_1431c2610_32 s_140014c20_0
#define s_1431c2660_2 s_1401851d0_32
#define s_1431c26b0_2 s_1401851d0_32
#define s_1431c27b0_33 s_1431c27b0_32
#define s_1431c2800_2 s_1401851d0_32
#define s_1431c2820_1 s_1401851d0_32
#define s_1431c2860_1 s_1401851d0_32

struct s_1431c24b0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[357];
    uint8_t f0x171_8;
    uint8_t _pad_0x172[78];
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c24b0_32) == 449, "");
struct s_1431c27b0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[357];
    uint8_t f0x171_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c27b0_32) == 370, "");
#define s_1431c2820_0 class_1463d5e20
#define s_1431c2860_0 class_1463d5e20
#define s_1431c2510_0 class_1463d5e70

struct class_1463d5e20;
struct class_1463d5e70;
struct s_1401851d0_32;
struct s_1401851d0_32;
struct s_1401851d0_32;
struct s_1401851d0_32;
struct s_1401851d0_32;
struct s_1401851d0_32;

int32_t sub_1431c24b0(void *a1, void *a2);
void sub_1431c25d0(uint64_t a1, void *a2, struct s_1431c25d0_2 *a3, uint32_t a4);
uint64_t sub_1431c2610(void *a1, uint32_t a2, uint32_t a3);
void sub_1431c2660(uint64_t a1, void *a2, struct s_1431c2660_2 *a3, uint32_t a4);
void sub_1431c26b0(uint64_t a1, void *a2, struct s_1431c26b0_2 *a3, uint32_t a4);
int8_t class_1463d5e20__vf1(uint64_t a1, uint32_t a2);
void *sub_1431c2710(uint64_t a1, void *a2);
int32_t sub_1431c27b0(void *a1, void *a2);
void sub_1431c2800(uint16_t a1, uint64_t a2, struct s_1431c2800_2 *a3);

#ifdef __cplusplus
}
#endif
