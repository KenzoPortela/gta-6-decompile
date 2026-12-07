#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a8f360_32 s_143826ba0_32

struct s_144a8f360_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a8f360_0) == 20, "");

struct s_144a8f360_0;

uint64_t sub_144a8f360(struct s_144a8f360_0 *a1);

#ifdef __cplusplus
}
#endif
