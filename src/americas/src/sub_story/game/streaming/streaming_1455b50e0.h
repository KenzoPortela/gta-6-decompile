#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455b50e0_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[244];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b50e0_0) == 544, "");
struct s_1455b50e0_32 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[236];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b50e0_32) == 536, "");

struct s_1455b50e0_0;

void sub_1455b50e0(struct s_1455b50e0_0 *a1);

#ifdef __cplusplus
}
#endif
