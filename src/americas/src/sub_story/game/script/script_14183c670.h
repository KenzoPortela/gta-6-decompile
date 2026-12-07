#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14183c680_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183c680_0) == 265, "");

struct s_14183c680_0;

void sub_14183c670(uint64_t a1, struct s_14183c680_0 *a2);
struct s_14183c680_0 *sub_14183c680(struct s_14183c680_0 *a1);

#ifdef __cplusplus
}
#endif
