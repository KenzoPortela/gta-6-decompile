#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14197f790_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[83];
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197f790_0) == 113, "");

struct s_14197f790_0;

void sub_14197f780(uint64_t a1, struct s_14197f790_0 *a2);
struct s_14197f790_0 *sub_14197f790(struct s_14197f790_0 *a1);

#ifdef __cplusplus
}
#endif
