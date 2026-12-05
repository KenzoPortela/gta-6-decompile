#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f5dd90_0 {
    uint8_t _pad_0x0[17088];
    uint32_t f0x42c0_32;
    uint32_t f0x42c4_32;
    uint64_t f0x42c8_64;
    uint8_t _pad_0x42d0[48];
    uint32_t f0x4300_32;
    uint32_t f0x4304_32;
    uint64_t f0x4308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5dd90_0) == 17168, "");

struct s_140f5dd90_0;

void sub_140f5dd90(struct s_140f5dd90_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
