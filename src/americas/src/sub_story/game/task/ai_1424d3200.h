#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424d3200_0 s_140948260_0

struct s_1424d3200_32 {
    uint8_t _pad_0x0[104904];
    uint8_t f0x199c8_8;
    uint8_t _pad_0x199c9[23];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424d3200_32) == 104936, "");

struct s_140948260_0;

void sub_1424d3200(struct s_1424d3200_0 *a1);

#ifdef __cplusplus
}
#endif
