#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141079840_32 s_140004ce0_1

struct s_141079840_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[3052];
    uint32_t f0xc34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141079840_0) == 3128, "");

struct class_1465a8b10;

void sub_141079840(struct class_1465a8b10 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
