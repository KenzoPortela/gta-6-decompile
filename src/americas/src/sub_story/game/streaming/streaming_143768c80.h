#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143768c80_41 s_14002ca80_1
#define s_143768c80_43 s_1406d9590_34
#define s_143768c80_32 s_140001550_32
#define s_143768c80_33 s_140003a10_33
#define s_143768c80_34 s_140523050_34
#define s_143768c80_35 s_140003a10_33
#define s_143768c80_37 s_140003a10_33
#define s_143768c80_42 s_1400c3e00_32
#define s_143768c80_45 s_1401432d0_34
#define s_143768c80_46 s_1400fabc0_1
#define s_143768c80_47 s_14010f240_37
#define s_143768c80_48 s_14031f860_0
#define s_143768c80_49 s_140003a10_33
#define s_143768c80_50 s_140003a10_33

struct s_143768c80_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143768c80_36) == 72, "");
struct s_143768c80_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143768c80_38) == 24, "");
struct s_143768c80_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143768c80_39) == 24, "");
struct s_143768c80_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143768c80_40) == 56, "");
struct s_143768c80_44 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[263];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143768c80_44) == 280, "");
#define s_1437692d0_32 class_146628a10

struct class_146504640;
struct class_1465053a0;

extern const v256_t g_146173520;

uint64_t sub_1437693a0(int32_t a1);
uint64_t sub_143769630(int32_t a1);

#ifdef __cplusplus
}
#endif
