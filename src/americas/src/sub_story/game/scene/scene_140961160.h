#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140961160_32 s_140006000_32

struct s_140961160_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140961160_0) == 341, "");

struct s_140961160_0;

void sub_140961160(struct s_140961160_0 *a1);

#ifdef __cplusplus
}
#endif
