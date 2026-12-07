#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14167ea60_1 s_1400016d0_33

struct s_14167ea00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[692];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167ea00_0) == 720, "");
struct s_14167ea60_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[20];
    union { uint32_t f0x66c_32; float f0x66c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167ea60_32) == 1648, "");

struct s_141414990_0;
struct s_14167ea00_0;
struct s_1400016d0_33;

int32_t sub_14167ea00(struct s_14167ea00_0 *a1);
int8_t sub_14167ea60(struct s_141414990_0 *a1, struct s_14167ea60_1 *a2);

#ifdef __cplusplus
}
#endif
