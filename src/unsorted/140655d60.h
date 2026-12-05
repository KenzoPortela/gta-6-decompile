#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140655d60_2 s_140007b80_0

struct s_140655d60_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655d60_32) == 144, "");
struct s_140655d60_33 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655d60_33) == 80, "");

struct s_140007b80_0;

void sub_140655d60(uint32_t a1, void *a2, struct s_140655d60_2 *a3);

#ifdef __cplusplus
}
#endif
