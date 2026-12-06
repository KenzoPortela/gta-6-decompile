#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c40b50_0 {
    uint8_t _pad_0x0[2000];
    uint32_t f0x7d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40b50_0) == 2004, "");
struct s_140c40bc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[168];
    uint32_t f0xb0_32;
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[8];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint32_t f0xc4_32;
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[3];
    uint8_t f0xd3_8;
    uint8_t f0xd4_8;
    uint8_t f0xd5_8;
    uint8_t f0xd6_8;
    uint8_t f0xd7_8;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40bc0_0) == 217, "");

struct class_146699ce0;
struct s_140c40b50_0;
struct s_140c40bc0_0;

int32_t sub_140c40b50(struct s_140c40b50_0 *a1);
void sub_140c40bc0(struct s_140c40bc0_0 *a1);

#ifdef __cplusplus
}
#endif
