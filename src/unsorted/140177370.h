#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140177370_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140177370_0) == 22, "");

struct s_140177370_0;

struct s_140177370_0 *sub_140177370(struct s_140177370_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
