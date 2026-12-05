#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404a5720_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5720_0) == 226, "");

struct s_1404a5720_0;

uint64_t sub_1404a5720(struct s_1404a5720_0 *a1);

#ifdef __cplusplus
}
#endif
