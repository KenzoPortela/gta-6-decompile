#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14052f760_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f760_0) == 40, "");

struct s_14052f760_0;

struct s_14052f760_0 *sub_14052f760(struct s_14052f760_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
