#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14076b820_1 s_14002ca80_1
#define s_14076b820_32 s_1401dfa60_33
#define s_14076b820_33 s_1400ca9a0_35
#define s_14076b820_34 s_1400d0d50_35
#define s_1453bbaf0_0 s_14002ca80_1

struct s_14076b820_2 {
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[348];
    uint16_t f0x210_16;
    uint8_t f0x212_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b820_2) == 531, "");
struct s_14076b820_35 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b820_35) == 44, "");
#define s_14076b7e0_0 class_1463e5de0
#define s_14076b820_0 class_1463e5de0

struct class_1463e5de0;
struct s_14002ca80_1;
struct s_14076b820_2;
struct s_14002ca80_1;

extern const uint8_t g_146502a90[];

void sub_14076b7e0(struct class_1463e5de0 *a1);
uint64_t sub_14076b820(struct class_1463e5de0 *a1, struct s_14076b820_1 *a2, struct s_14076b820_2 *a3);
int32_t sub_14076bda0(void *a1, struct s_1453bbaf0_0 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
