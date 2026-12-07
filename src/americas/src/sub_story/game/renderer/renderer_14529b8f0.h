#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14529b8f0_33 s_140b08e50_34
#define s_14529b8f0_35 s_140003340_34

struct s_14529b8f0_32 {
    uint8_t _pad_0x0[1448];
    union { uint32_t f0x5a8_32; float f0x5a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529b8f0_32) == 1452, "");
struct s_14529b8f0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529b8f0_34) == 32, "");
struct s_14529bba0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[75];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[17];
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529bba0_0) == 158, "");
#define s_14529b8f0_0 class_1463d0f80

struct class_1463d0f80;
struct s_14529bba0_0;

uint128_t sub_14529bba0(struct s_14529bba0_0 *a1);

#ifdef __cplusplus
}
#endif
