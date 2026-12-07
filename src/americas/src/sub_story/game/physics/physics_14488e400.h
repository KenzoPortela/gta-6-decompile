#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14488e400_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[420];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[24];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[8];
    uint8_t f0x220_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e400_0) == 545, "");

struct s_14488e400_0;

void sub_14488e400(struct s_14488e400_0 *a1);

#ifdef __cplusplus
}
#endif
