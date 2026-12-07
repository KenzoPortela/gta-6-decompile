#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b0c130_0 s_143b0c0a0_0
#define s_143b0c350_0 s_143b0c0a0_0
#define s_143b0c130_32 s_143b0c0a0_32
#define s_143b0c350_33 s_143b0c0a0_32
#define s_143b0c130_33 s_143b0c0a0_33
#define s_143b0c350_34 s_143b0c0a0_33
#define s_143b0c350_32 s_1408ac060_33
#define s_143af1f20_0 s_1401fc5c0_38

struct s_143b0c0a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0c0a0_0) == 72, "");
struct s_143b0c0a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0c0a0_32) == 24, "");
struct s_143b0c0a0_33 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[24];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[8];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0c0a0_33) == 272, "");

struct s_1401fc5c0_38;
struct s_143b0c0a0_0;
struct s_143b0c0a0_0;
struct s_143b0c0a0_0;

int8_t sub_143b0c040(uint64_t a1, uint32_t a2);
float sub_143b0c070(uint32_t a1);
float sub_143b0c0a0(struct s_143b0c0a0_0 *a1);
void sub_143b0c120(struct s_143af1f20_0 *a1);
void sub_143b0c130(struct s_143b0c130_0 *a1);
int32_t sub_143b0c350(struct s_143b0c350_0 *a1);

#ifdef __cplusplus
}
#endif
