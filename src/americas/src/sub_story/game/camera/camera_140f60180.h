#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f60180_32 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint16_t f0x110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60180_32) == 274, "");

int32_t sub_140f60180(uint32_t a1);

#ifdef __cplusplus
}
#endif
