#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145853580_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145853580_0) == 24, "");

struct s_145853580_0;

void sub_145853570(uint64_t a1, struct s_145853580_0 *a2);
struct s_145853580_0 *sub_145853580(struct s_145853580_0 *a1);

#ifdef __cplusplus
}
#endif
