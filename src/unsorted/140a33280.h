#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a33280_33 s_140007210_32
#define s_140a33280_34 s_140007210_32
#define s_140a33280_35 s_140007210_32
#define s_140a33280_36 s_140007210_32

struct s_140a33280_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[15];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a33280_0) == 81, "");
struct s_140a33280_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[24];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[216];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[24];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a33280_32) == 528, "");

struct s_140a33280_0;

void sub_140a33280(struct s_140a33280_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
