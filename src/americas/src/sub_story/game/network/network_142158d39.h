#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142158d39_0 s_14133d0e3_0

struct s_142158d39_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142158d39_3) == 25, "");

struct s_14133d0e3_0;
struct s_142158d39_3;

int32_t sub_142158d39(struct s_142158d39_0 *a1, uint64_t a2, uint32_t a3, struct s_142158d39_3 *a4);

#ifdef __cplusplus
}
#endif
