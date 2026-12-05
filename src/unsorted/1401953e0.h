#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140195780_32 s_140070be0_32
#define s_1401953e0_32 s_140001440_34
#define s_1401953e0_33 s_140090890_32
#define s_1401953e0_34 s_140001440_34
#define s_1401953e0_35 s_140001440_34
#define s_1401953e0_36 s_140051d40_34

struct s_1401953e0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401953e0_0) == 44, "");
struct s_1401953e0_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401953e0_37) == 48, "");
struct s_140195780_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140195780_0) == 81, "");

struct s_1401953e0_0;
struct s_140195780_0;

uint64_t sub_1401953e0(struct s_1401953e0_0 *a1);
uint64_t sub_140195780(struct s_140195780_0 *a1);

#ifdef __cplusplus
}
#endif
