#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed39d0_2 s_140045f20_0
#define s_144ed3c10_0 s_14002cd70_41

struct s_144ed39d0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[17];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[1];
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed39d0_32) == 60, "");

struct class_1465b08e0;
struct class_1466481a0;
struct s_140045f20_0;
struct s_14002cd70_41;

extern uint64_t g_146d42140;

void sub_144ed39d0(uint32_t a1, void *a2, struct s_144ed39d0_2 *a3, uint8_t a4);
struct class_1466481a0 *class_1465b08e0__vf4(struct class_1465b08e0 *self);
void *sub_144ed3c10(struct s_144ed3c10_0 *a1);
int8_t sub_144ed3c20(void *a1);

#ifdef __cplusplus
}
#endif
