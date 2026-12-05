#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ce9d70_1 s_1400016d0_33
#define s_140ce9e40_1 s_1400016d0_33
#define s_140ce9e40_32 s_1400016d0_33
#define s_140ce9900_0 s_14023cbc0_0
#define s_140ce9be0_32 s_14023cbc0_0
#define s_140ce9c90_32 s_14023cbc0_0
#define s_140ce9e00_0 s_14023cbc0_0
#define s_140cea1c0_32 s_14023cbc0_0
#define s_140ce9900_1 s_14023dde0_0
#define s_140ce9c90_0 s_14023dde0_0
#define s_140ce9d70_0 s_14023dde0_0
#define s_140ce9e40_0 s_14023dde0_0
#define s_140cea130_0 s_14023dde0_0
#define s_140cea1c0_36 s_14023dde0_0
#define s_140cea1c0_37 s_14023e560_33
#define s_140ce9bc0_32 s_140101200_32
#define s_140ce9e40_33 s_1400019e0_34
#define s_140ce9e40_34 s_1401947f0_32
#define s_140ce9e40_35 s_1400019e0_34
#define s_140cea1c0_33 s_140001440_32
#define s_140cea1c0_35 s_140001440_32
#define s_140cea370_32 s_1401947f0_32
#define s_140cea4c0_32 s_140001440_32
#define s_140cea4c0_33 s_140001440_32
#define s_140cea4c0_34 s_140007de0_32
#define s_140cea5b0_32 s_1402720a0_2

struct s_140cea1c0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cea1c0_34) == 2208, "");
struct s_140cea5b0_0 {
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cea5b0_0) == 196, "");
#define s_140cea0c0_32 class_1463cd830
#define s_140cea5b0_1 class_1463e5de0
#define s_140ce9be0_0 class_1466851e0
#define s_140ce9b50_0 class_1466854c0
#define s_140ce9b60_0 class_1466854c0

struct class_1466851e0;
struct class_1466854c0;
struct class_146685a80;
struct class_146685d60;
struct class_146687200;
struct s_14023cbc0_0;
struct s_14023dde0_0;
#define s_140ce9b50_0 class_1466854c0
struct class_1466854c0;
#define s_140ce9b60_0 class_1466854c0
struct class_1466854c0;
#define s_140ce9be0_0 class_1466851e0
struct class_1466851e0;
struct s_14023dde0_0;
struct s_14023dde0_0;
struct s_1400016d0_33;
struct s_14023cbc0_0;
struct s_14023dde0_0;
struct s_1400016d0_33;
struct s_14023dde0_0;
struct s_140cea5b0_0;
#define s_140cea5b0_1 class_1463e5de0
struct class_1463e5de0;

void sub_140ce9900(struct s_140ce9900_0 *a1, struct s_140ce9900_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7);
void sub_140ce9b50(struct s_140ce9b50_0 *a1, uint32_t a2);
int32_t sub_140ce9b60(struct s_140ce9b60_0 *a1);
int8_t sub_140ce9be0(struct s_140ce9be0_0 *a1);
int32_t sub_140ce9c90(struct s_140ce9c90_0 *a1);
void sub_140ce9d70(struct s_140ce9d70_0 *a1, struct s_140ce9d70_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5);
void *sub_140ce9e00(struct s_140ce9e00_0 *a1);
uint64_t sub_140ce9e40(struct s_140ce9e40_0 *a1, struct s_140ce9e40_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5);
void sub_140cea130(struct s_140cea130_0 *a1);
void sub_140cea5b0(struct s_140cea5b0_0 *a1, struct s_140cea5b0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
