#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140461710_32 s_1400095a0_32
#define s_140461710_35 s_140039400_35
#define s_140461710_38 s_140066dc0_40
#define s_140461710_39 s_1400095a0_32
#define s_140461710_40 s_140026960_0

struct s_140461710_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[40];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[136];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[96];
    uint32_t f0x138_32;
    uint16_t f0x13c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461710_0) == 318, "");
struct s_140461710_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461710_33) == 16, "");
struct s_140461710_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461710_34) == 40, "");
struct s_140461710_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461710_36) == 16, "");
struct s_140461710_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461710_37) == 40, "");

struct s_140461710_0;

float sub_140461710(struct s_140461710_0 *a1);

#ifdef __cplusplus
}
#endif
