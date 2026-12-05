#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b79060_0 s_140350650_0
#define s_140b79240_0 s_140b790a0_0
#define s_140b79240_33 s_140b790a0_32
#define s_140b79240_1 s_140051d40_34
#define s_140b79240_32 s_140a10ed0_33

struct s_140b790a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[24];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b790a0_0) == 112, "");
struct s_140b790a0_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b790a0_1) == 9, "");
struct s_140b790a0_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b790a0_32) == 24, "");

struct s_140350650_0;
struct s_140b790a0_0;
struct s_140b790a0_1;
struct s_140b790a0_0;
struct s_140051d40_34;

void sub_140b79060(struct s_140b79060_0 *a1);
void sub_140b790a0(struct s_140b790a0_0 *a1, struct s_140b790a0_1 *a2);
float sub_140b79240(struct s_140b79240_0 *a1, struct s_140b79240_1 *a2);

#ifdef __cplusplus
}
#endif
