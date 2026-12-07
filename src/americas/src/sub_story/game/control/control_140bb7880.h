#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bb7880_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7880_0) == 32, "");
struct s_140bb7880_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[7];
    uint8_t f0x47_8;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[31];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7880_1) == 168, "");

struct s_140bb7880_0;
struct s_140bb7880_1;

void sub_140bb7880(struct s_140bb7880_0 *a1, struct s_140bb7880_1 *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
