#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140575b40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140575b40_0) == 40, "");

struct s_140575b40_0;

uint64_t sub_140575b40(struct s_140575b40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
