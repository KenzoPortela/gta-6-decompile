#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140047b90_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047b90_0) == 52, "");

struct s_140047b90_0;

uint64_t sub_140047b90(struct s_140047b90_0 *a1, uint64_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
