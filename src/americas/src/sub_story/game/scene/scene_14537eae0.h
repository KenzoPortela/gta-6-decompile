#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14537eaf0_0 s_1406d7860_0
#define s_14537eaf0_32 s_1416b5d50_34
#define s_14537eaf0_34 s_144fc2d90_34
#define s_1406d7860_0 s_140003fc0_0

struct s_14537eaf0_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537eaf0_1) == 40, "");
#define s_14537eaf0_33 class_1465e87d0
#define s_14537ee10_0 class_1465e87d0

struct class_1465ec140;
struct s_140003fc0_0;
struct s_14537eaf0_1;
#define s_14537ee10_0 class_1465e87d0
struct class_1465e87d0;

uint64_t sub_14537eaf0(struct s_14537eaf0_0 *a1, struct s_14537eaf0_1 *a2);
int8_t sub_14537ee10(struct s_14537ee10_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
