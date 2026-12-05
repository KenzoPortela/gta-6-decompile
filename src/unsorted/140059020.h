#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140059020_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140059020_0) == 16, "");
struct s_140059020_1 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140059020_1) == 8, "");

struct s_140059020_0;
struct s_140059020_1;

void sub_140059020(struct s_140059020_0 *a1, struct s_140059020_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
