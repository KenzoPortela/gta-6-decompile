#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422d65b0_32 s_140004ce0_1

struct s_1422d65b0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d65b0_0) == 136, "");

struct s_1422d65b0_0;

void sub_1422d65b0(struct s_1422d65b0_0 *a1);

#ifdef __cplusplus
}
#endif
