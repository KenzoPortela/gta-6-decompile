#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140445480_32 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445480_32) == 1016, "");

int8_t sub_140445480(uint32_t a1);

#ifdef __cplusplus
}
#endif
