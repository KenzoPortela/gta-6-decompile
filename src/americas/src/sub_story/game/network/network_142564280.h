#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142564280_32 s_140001440_32
#define s_142564280_33 s_140003730_35

struct s_142564280_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[324];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142564280_0) == 352, "");

struct s_142564280_0;

void sub_142564280(struct s_142564280_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
