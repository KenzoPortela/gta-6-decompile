#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140471680_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[38];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140471680_32) == 60, "");

void sub_140471680(void *a1, uint16_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
