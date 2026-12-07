#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd9150_32 s_140070be0_32
#define s_140fd8f30_32 s_1401af7e0_32

struct s_140fd8f30_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[3];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8f30_0) == 164, "");
struct s_140fd90f0_32 {
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[27];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd90f0_32) == 172, "");
struct s_140fd9150_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[1];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[158];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9150_0) == 233, "");

struct s_140fd8f30_0;
struct s_140fd9150_0;

uint64_t sub_140fd8f30(struct s_140fd8f30_0 *a1);
int8_t sub_140fd90f0(uint32_t a1, float a2);
uint64_t sub_140fd9150(struct s_140fd9150_0 *a1);

#ifdef __cplusplus
}
#endif
