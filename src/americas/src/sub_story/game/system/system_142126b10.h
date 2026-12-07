#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142126b10_0 s_1400095e0_32
#define s_142126b10_32 s_140001140_32

struct s_142126b10_1 {
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142126b10_1) == 56, "");
struct s_142126b10_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[550];
    uint8_t f0x22e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142126b10_33) == 559, "");

struct s_1400095e0_32;
struct s_142126b10_1;

void sub_142126b10(struct s_142126b10_0 *a1, struct s_142126b10_1 *a2);

#ifdef __cplusplus
}
#endif
