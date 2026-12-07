#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14445ff80_32 s_140196350_32

struct s_14445ff80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445ff80_0) == 20, "");

struct s_14445ff80_0;

uint64_t sub_14445ff80(struct s_14445ff80_0 *a1);

#ifdef __cplusplus
}
#endif
