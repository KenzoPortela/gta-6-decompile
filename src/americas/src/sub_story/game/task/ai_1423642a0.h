#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142362640_2 s_140214c90_1

struct s_1423642a0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423642a0_32) == 16, "");

struct s_140214c90_1;

int32_t sub_1423642a0(uint32_t a1, struct s_142362640_2 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
