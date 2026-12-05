#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401bd690_2 s_14002eb40_45
#define s_1401bd690_33 s_14019bd50_35
#define s_1401bd690_37 s_14012c1f0_35

struct s_1401bd690_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bd690_32) == 144, "");
struct s_1401bd690_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bd690_34) == 48, "");
struct s_1401bd690_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bd690_35) == 40, "");
struct s_1401bd690_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bd690_36) == 156, "");

struct class_14651ccc0;
struct class_146528920;
struct s_14002eb40_45;

void class_146528920__vf24(struct class_146528920 *self, struct class_14651ccc0 *a2, struct s_1401bd690_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
