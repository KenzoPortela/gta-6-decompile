#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140018780_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018780_32) == 32, "");

int8_t sub_140018780(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
