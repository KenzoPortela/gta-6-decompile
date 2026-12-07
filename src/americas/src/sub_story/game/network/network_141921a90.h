#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141921aa0_0 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[48];
    uint64_t f0xec_64;
    uint32_t f0xf4_32;
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921aa0_0) == 249, "");

struct s_141921aa0_0;

extern const v256_t g_1461705a0;

void sub_141921a90(uint64_t a1, struct s_141921aa0_0 *a2);
struct s_141921aa0_0 *sub_141921aa0(struct s_141921aa0_0 *a1);

#ifdef __cplusplus
}
#endif
