#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c18c80_0 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18c80_0) == 368, "");

struct s_140c18c80_0;

void sub_140c18c80(struct s_140c18c80_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
