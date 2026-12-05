#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140529610_0 s_14002fc40_0
#define s_140529610_33 s_140003730_35
#define s_140529610_34 s_140001440_34
#define s_140529860_0 s_140001440_32
#define s_140529860_32 s_140405da0_32
#define s_1405298e0_0 s_140001440_32
#define s_1405298e0_32 s_140047530_1

struct s_140529610_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529610_32) == 144, "");
struct s_1405298a0_32 {
    uint8_t _pad_0x0[1524];
    uint32_t f0x5f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405298a0_32) == 1528, "");
#define s_1405298a0_0 class_1462e6510

struct s_14002fc40_0;
struct s_140001440_32;
#define s_1405298a0_0 class_1462e6510
struct class_1462e6510;
struct s_140001440_32;

float sub_140529610(struct s_140529610_0 *a1, uint8_t a2);
void sub_140529840(void *a1, void *a2);
float sub_140529860(struct s_140529860_0 *a1);
float sub_1405298a0(struct s_1405298a0_0 *a1);
float sub_1405298e0(struct s_1405298e0_0 *a1);

#ifdef __cplusplus
}
#endif
