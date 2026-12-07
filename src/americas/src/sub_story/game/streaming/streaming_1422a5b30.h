#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422a5b30_32 s_14050c330_0
#define s_1422a5b30_33 s_140003730_35

struct s_1422a5b30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a5b30_0) == 20, "");

struct s_1422a5b30_0;

void sub_1422a5b30(struct s_1422a5b30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
