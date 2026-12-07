#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145233050_32 s_140001550_32
#define s_145233050_33 s_140003a10_33
#define s_145233050_35 s_140003a10_33
#define s_145233050_36 s_140003a10_33
#define s_145233050_37 s_140003a10_33
#define s_145233050_38 s_140003a10_33
#define s_145233050_39 s_140003a10_33

struct s_145233050_34 {
    uint8_t _pad_0x0[2208];
    uint8_t f0x8a0_8;
    uint8_t _pad_0x8a1[23];
    uint64_t f0x8b8_64;
    uint8_t _pad_0x8c0[24];
    uint64_t f0x8d8_64;
    uint8_t _pad_0x8e0[16];
    uint64_t f0x8f0_64;
    uint64_t f0x8f8_64;
    uint64_t f0x900_64;
    uint32_t f0x908_32;
    uint8_t _pad_0x90c[4];
    uint32_t f0x910_32;
    uint32_t f0x914_32;
    uint32_t f0x918_32;
    uint8_t _pad_0x91c[2444];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145233050_34) == 4784, "");

void sub_145233050(uint8_t a1);

#ifdef __cplusplus
}
#endif
