#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8aaf0_2 s_140003730_35

struct s_141b8aaf0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8aaf0_0) == 60, "");

struct s_141b8aaf0_0;
struct s_140003730_35;

void sub_141b8aaf0(struct s_141b8aaf0_0 *a1, void *a2, struct s_141b8aaf0_2 *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
