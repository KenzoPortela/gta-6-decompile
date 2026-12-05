#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14084bc00_32 s_140001440_34
#define s_140667820_0 s_14023cbc0_0

struct s_14084bc00_1 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[323];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084bc00_1) == 332, "");

struct s_14023cbc0_0;
struct s_14084bc00_1;

void sub_14084bc00(struct s_140667820_0 *a1, struct s_14084bc00_1 *a2);

#ifdef __cplusplus
}
#endif
