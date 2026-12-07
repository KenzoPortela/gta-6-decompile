#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458e9380_32 s_1400016d0_33
#define s_1458e9560_32 s_1400016d0_33
#define s_1458e9610_32 s_1400016d0_33
#define s_1458e9680_32 s_1400016d0_33
#define s_1458e9770_33 s_1400016d0_33
#define s_1458e9770_34 s_1403c5e10_32
#define s_1458e9580_32 s_14064d710_41
#define s_1458e9580_33 s_140001440_32
#define s_1458e9680_33 s_140001440_32

struct s_1458e95e0_16 {
    uint8_t _pad_0x0[2704];
    uint64_t f0xa90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e95e0_16) == 2712, "");
struct s_1458e9770_32 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[2168];
    uint32_t f0x9d0_32;
    uint8_t _pad_0x9d4[4];
    uint8_t f0x9d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e9770_32) == 2521, "");
#define s_1458e9580_0 class_1463b4f30
#define s_1458e9560_0 class_1463b5c60
#define s_1458e9610_0 class_1463b5c60
#define s_1458e9680_0 class_1463b5c60
#define s_1458e9770_0 class_1463b5c60

struct class_1463b4f30;
struct s_141bffd90_0;
struct s_1458e95e0_16;
#define s_1458e9610_0 class_1463b5c60
struct class_1463b5c60;
#define s_1458e9770_0 class_1463b5c60
struct class_1463b5c60;

struct s_1458e95e0_16 *sub_1458e95e0(struct s_141bffd90_0 *a1);
void sub_1458e9610(struct s_1458e9610_0 *a1);
void sub_1458e9770(struct s_1458e9770_0 *a1);

#ifdef __cplusplus
}
#endif
