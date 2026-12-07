#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140dcd300_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcd300_0) == 28, "");

struct s_140dcd300_0;

void sub_140dcd300(struct s_140dcd300_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
