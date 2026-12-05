#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140006000_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006000_1) == 16, "");
struct s_140006000_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006000_32) == 52, "");

struct s_140006000_1;

void sub_140006000(void *a1, struct s_140006000_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
