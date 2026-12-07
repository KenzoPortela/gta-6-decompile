#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e21190_32 s_1417b4380_32

struct s_141e21190_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e21190_2) == 44, "");

struct s_141e21190_2;

void sub_141e21190(uint64_t a1, void *a2, struct s_141e21190_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
