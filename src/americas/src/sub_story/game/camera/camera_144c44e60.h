#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c44e60_34 s_140321750_0
#define s_144c44f40_33 s_140321750_0
#define s_144c44e60_33 s_14023f840_35
#define s_144c44fb0_32 s_1400f9c40_32
#define s_144c45020_1 s_140001440_32
#define s_144c45020_32 s_144360a00_37
#define s_144c45020_33 s_140082570_33

struct s_144c44e60_32 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[15];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c44e60_32) == 92, "");
struct s_144c44f40_32 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[27];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c44f40_32) == 88, "");
struct s_144c44fb0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[157];
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c44fb0_33) == 166, "");

struct class_1467081e0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_140001440_32;
#define s_145100c00_0 class_1463cda20
struct class_1463cda20;

void *sub_144c45020(struct s_145100c00_0 *a1, struct s_144c45020_1 *a2);

#ifdef __cplusplus
}
#endif
