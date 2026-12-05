#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140154070_0 s_1401516f0_0
#define s_1401540c0_34 s_1400065c0_32
#define s_1401540c0_35 s_14001b020_1

struct s_1401540c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401540c0_0) == 16, "");
struct s_1401540c0_32 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401540c0_32) == 592, "");
struct s_1401540c0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401540c0_33) == 24, "");
struct s_140154180_32 {
    uint8_t _pad_0x0[54];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140154180_32) == 55, "");
#define s_140154180_33 class_146303640
#define s_140154070_1 class_146528800

struct class_146528800;
struct s_1401516f0_0;
#define s_140154070_1 class_146528800
struct class_146528800;
struct s_1401540c0_0;

void sub_140154070(struct s_140154070_0 *a1, struct s_140154070_1 *a2);
void sub_1401540c0(struct s_1401540c0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
