#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a7200_1 s_14002cd70_0

struct s_140acd4e0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1532];
    uint32_t f0x624_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd4e0_0) == 1576, "");

struct s_140acd4e0_0;
struct s_14002cd70_0;

void sub_140acd4e0(struct s_140acd4e0_0 *a1, struct s_1450a7200_1 *a2);

#ifdef __cplusplus
}
#endif
