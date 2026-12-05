#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401107c0_32 s_14010ff10_33

struct s_1401107c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401107c0_0) == 40, "");

struct s_1401107c0_0;

int32_t sub_1401107c0(struct s_1401107c0_0 *a1);

#ifdef __cplusplus
}
#endif
