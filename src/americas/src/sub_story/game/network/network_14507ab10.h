#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14507ab10_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14507ab10_1) == 40, "");

struct class_146638f90;
struct s_14507ab10_1;

uint64_t class_146638f90__vf1(struct class_146638f90 *self, struct s_14507ab10_1 *a2);

#ifdef __cplusplus
}
#endif
