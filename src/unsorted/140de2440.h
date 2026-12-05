#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de2520_32 s_140003730_35
#define s_140de2540_34 s_1400189b0_35

struct s_140de2540_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2540_32) == 16, "");
struct s_140de2540_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2540_33) == 88, "");
#define s_140de2490_0 class_14633c280
#define s_140de2540_0 class_14633c280
#define s_140de2780_0 class_14633c280

struct class_14633c280;

int8_t sub_140de2440(void);
void sub_140de2460(struct class_14633c280 *a1);
void sub_140de2490(struct class_14633c280 *a1);
int8_t class_1463d1380__vf14(uint64_t a1, void *a2);
void sub_140de2540(struct class_14633c280 *a1);
void sub_140de2780(struct class_14633c280 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
