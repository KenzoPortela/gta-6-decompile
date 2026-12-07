#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144887880_32 s_140007de0_32
#define s_14148dce0_0 s_14148da30_0

struct s_144887880_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144887880_0) == 32, "");

struct s_14148da30_0;
struct s_144887880_0;

struct s_14148dce0_0 *sub_144887880(struct s_144887880_0 *a1);

#ifdef __cplusplus
}
#endif
