#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144468a40_32 s_142b78c00_32

struct s_144468a40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144468a40_0) == 20, "");

struct s_144468a40_0;

uint64_t sub_144468a40(struct s_144468a40_0 *a1);

#ifdef __cplusplus
}
#endif
