#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c80e30_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[63];
    uint8_t f0x83_8;
    uint8_t _pad_0x84[21];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c80e30_0) == 154, "");

struct s_140c80e30_0;

void sub_140c80e30(struct s_140c80e30_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
