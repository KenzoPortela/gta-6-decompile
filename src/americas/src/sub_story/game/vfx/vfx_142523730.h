#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142523730_32 s_140001440_34
#define s_142523730_33 s_140001440_34

struct s_142523730_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142523730_0) == 53, "");

struct s_142523730_0;

void sub_142523730(struct s_142523730_0 *a1);

#ifdef __cplusplus
}
#endif
