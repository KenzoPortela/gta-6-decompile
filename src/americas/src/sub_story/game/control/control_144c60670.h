#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c60670_33 s_140188290_32

struct s_144c60670_1 {
    uint8_t _pad_0x0[1084];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[120];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c60670_1) == 1216, "");
struct s_144c60670_32 {
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[489];
    uint8_t f0x245_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c60670_32) == 582, "");
#define s_144c60670_34 class_1466857a0

struct class_1467068d0;
struct s_144c60670_1;


#ifdef __cplusplus
}
#endif
