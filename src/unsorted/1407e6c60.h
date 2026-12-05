#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e6d50_1 s_1407e6c60_2
#define s_1407e6d20_0 s_14003aff0_32

struct s_1407e6c60_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[56];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint8_t f0x78_8;
    uint8_t f0x79_8;
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6c60_0) == 136, "");
struct s_1407e6c60_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[1];
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[7];
            uint32_t f0x34_32;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[2];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[128];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[40];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[72];
            uint64_t f0x150_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6c60_2) == 344, "");
struct s_1407e6d50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6d50_0) == 24, "");

struct s_1407e6c60_0;
struct s_1407e6c60_2;
struct s_14003aff0_32;
struct s_1407e6d50_0;
struct s_1407e6c60_2;

void sub_1407e6c60(struct s_1407e6c60_0 *a1, void *a2, struct s_1407e6c60_2 *a3);
int8_t sub_1407e6d20(struct s_1407e6d20_0 *a1, void *a2, float a3);
void sub_1407e6d50(struct s_1407e6d50_0 *a1, struct s_1407e6d50_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
