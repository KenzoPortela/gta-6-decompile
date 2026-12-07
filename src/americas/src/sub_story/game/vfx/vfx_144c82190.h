#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c82190_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c82190_0) == 16, "");
struct s_144c82190_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c82190_32) == 156, "");
struct s_144c82190_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
    uint8_t f0x9e_8;
    uint8_t f0x9f_8;
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c82190_33) == 168, "");
struct s_144c82350_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[41];
    uint8_t f0x95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c82350_0) == 150, "");

struct s_144c82190_0;
struct s_144c82350_0;
#define s_145100c20_0 class_1463cda20
struct class_1463cda20;

int32_t sub_144c82190(struct s_144c82190_0 *a1);
void sub_144c82350(struct s_144c82350_0 *a1, struct s_145100c20_0 *a2, void *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
