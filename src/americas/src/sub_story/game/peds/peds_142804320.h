#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142804320_0 s_141479730_0
#define s_142804800_0 s_140003fc0_0

struct s_142804320_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[27];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142804320_32) == 104, "");
struct s_142804320_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142804320_33) == 104, "");
struct s_142804320_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142804320_34) == 152, "");
struct s_142804320_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142804320_35) == 152, "");

struct s_141479730_0;
struct s_140003fc0_0;

void sub_142804320(struct s_142804320_0 *a1);
void sub_142804800(struct s_142804800_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
