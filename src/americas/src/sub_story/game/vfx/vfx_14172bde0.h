#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172bde0_34 s_140057970_32

struct s_14172bde0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[3];
    uint8_t f0x87_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172bde0_0) == 136, "");
struct s_14172bde0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172bde0_32) == 24, "");
struct s_14172bde0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172bde0_33) == 24, "");
struct s_14172bde0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[196];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172bde0_35) == 208, "");

struct class_146472740;
struct s_14172bde0_0;

void *sub_14172bde0(struct s_14172bde0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
