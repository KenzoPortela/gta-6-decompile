#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140202200_32 s_140001550_32
#define s_140202200_33 s_140003a10_33
#define s_140202200_34 s_140003fc0_33

struct s_140202200_0 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[548];
    uint32_t f0x30c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140202200_0) == 784, "");
struct s_140202200_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140202200_1) == 80, "");
struct s_140202200_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[84];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140202200_35) == 108, "");

struct s_140202200_0;
struct s_140202200_1;

int32_t sub_140202200(struct s_140202200_0 *a1, struct s_140202200_1 *a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
