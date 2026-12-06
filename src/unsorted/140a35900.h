#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a35920_33 s_14002fc40_0
#define s_140a35920_32 s_140001440_32
#define s_140a359f0_32 s_140001440_32
#define s_144db7a60_0 s_140214df0_32

struct s_140a359f0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a359f0_33) == 7864, "");
struct s_140a359f0_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[176];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[60];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[556];
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    uint8_t _pad_0x3a4[44];
    uint32_t f0x3d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a359f0_34) == 980, "");
#define s_140a359f0_0 class_1465cf1b0

struct class_1465cf1b0;
struct s_140214df0_32;

extern const uint8_t g_1465cf1a0[];
extern const uint8_t g_1465cf1a4[];
extern const uint8_t g_1465cf1a8[];

uint64_t sub_140a35920(struct s_144db7a60_0 *a1);
void sub_140a359f0(struct class_1465cf1b0 *a1);

#ifdef __cplusplus
}
#endif
