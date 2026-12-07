#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145492ab0_0 s_140309840_32

struct s_145492ab0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145492ab0_32) == 24, "");

struct s_140309840_32;

void *sub_145492ab0(struct s_145492ab0_0 *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
