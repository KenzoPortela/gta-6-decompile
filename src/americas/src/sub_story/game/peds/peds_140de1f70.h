#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de1f90_2 s_140c3a330_32
#define s_140de2240_32 s_14019a870_32

struct s_140de1f90_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de1f90_32) == 28, "");
struct s_140de2240_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2240_0) == 16, "");
struct s_140de2240_33 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2240_33) == 44, "");
#define s_140de1f80_0 class_146687cd0
#define s_140de1f90_0 class_146687cd0

struct class_14659e650;
struct class_146687cd0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_140c3a330_32;
struct s_140de2240_0;

extern uint64_t g_146df38c8;
extern uint64_t g_146df38e8;
extern uint64_t g_146df3aa0;

void sub_140de1f80(struct class_146687cd0 *a1, struct s_140240750_0 *a2);
struct class_14659e650 *class_146720818__vf1(void);
struct class_14659e650 *class_146720828__vf1(void);
struct class_14659e650 *class_146720838__vf1(void);
int8_t sub_140de2240(struct s_140de2240_0 *a1, uint64_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
