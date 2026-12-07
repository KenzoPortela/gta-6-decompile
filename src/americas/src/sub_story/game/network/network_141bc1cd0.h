#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc1cd0_1 s_1400016d0_33
#define s_141bc1cd0_38 s_1402ee3f0_37
#define s_141bc1cd0_33 s_14012e0f0_35
#define s_141bc1cd0_34 s_140001440_32
#define s_141bc1cd0_35 s_14006a130_0
#define s_144fc0880_0 s_1400016d0_33

struct s_141bc1cd0_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc1cd0_32) == 1640, "");
struct s_141bc1cd0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc1cd0_36) == 40, "");
struct s_141bc1cd0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[300];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc1cd0_37) == 520, "");
struct s_141bc1cd0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[1528];
    uint32_t f0x6d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc1cd0_39) == 1748, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_141bc1cd0(void *a1, struct s_141bc1cd0_1 *a2);
int8_t sub_141bc1f10(struct s_144fc0880_0 *a1);

#ifdef __cplusplus
}
#endif
