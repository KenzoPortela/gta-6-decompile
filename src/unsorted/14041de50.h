#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14041de50_32 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041de50_32) == 520, "");

int8_t sub_14041de50(uint32_t a1);

#ifdef __cplusplus
}
#endif
