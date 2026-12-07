#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f1670_0 s_140076200_36
#define s_1420f1670_32 s_140001550_32
#define s_1420f1670_33 s_1420f08a0_39
#define s_1420f1670_34 s_1420f08a0_37
#define s_1420f1670_36 s_140026960_0

struct s_1420f1670_1 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f1670_1) == 96, "");
struct s_1420f1670_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f1670_35) == 20, "");

struct s_140076200_36;
struct s_1420f1670_1;

void sub_1420f1670(struct s_1420f1670_0 *a1, struct s_1420f1670_1 *a2);

#ifdef __cplusplus
}
#endif
