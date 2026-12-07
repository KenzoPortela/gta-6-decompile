#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bdc7a0_0 {
    uint8_t _pad_0x0[38896];
    uint64_t f0x97f0_64;
    uint64_t f0x97f8_64;
    uint64_t f0x9800_64;
    uint64_t f0x9808_64;
    uint64_t f0x9810_64;
    uint64_t f0x9818_64;
    uint64_t f0x9820_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdc7a0_0) == 38952, "");

struct s_140bdc7a0_0;

void sub_140bdc790(struct s_140bdc7a0_0 *a1, uint32_t a2, void *a3);
void sub_140bdc7a0(struct s_140bdc7a0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
