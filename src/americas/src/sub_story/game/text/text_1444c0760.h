#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444c0760_32 s_1428d50c0_0

struct s_1444c0760_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c0760_0) == 20, "");

struct s_1444c0760_0;

uint64_t sub_1444c0760(struct s_1444c0760_0 *a1);

#ifdef __cplusplus
}
#endif
