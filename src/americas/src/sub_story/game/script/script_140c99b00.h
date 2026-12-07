#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c99b00_0 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[40];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c99b00_0) == 328, "");

struct s_140c99b00_0;

void sub_140c99b00(struct s_140c99b00_0 *a1);

#ifdef __cplusplus
}
#endif
