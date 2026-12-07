#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141957c80_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957c80_0) == 120, "");

struct s_141957c80_0;

void sub_141957c70(uint64_t a1, struct s_141957c80_0 *a2);
struct s_141957c80_0 *sub_141957c80(struct s_141957c80_0 *a1);

#ifdef __cplusplus
}
#endif
