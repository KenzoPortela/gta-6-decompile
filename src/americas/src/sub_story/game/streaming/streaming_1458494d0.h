#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458494d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458494d0_0) == 16, "");
struct s_145849530_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145849530_0) == 32, "");

struct s_1458494d0_0;
struct s_145849530_0;

void sub_1458494d0(struct s_1458494d0_0 *a1);
void sub_145849530(struct s_145849530_0 *a1);

#ifdef __cplusplus
}
#endif
