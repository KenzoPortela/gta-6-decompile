#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14233e920_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[232];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14233e920_0) == 320, "");

struct class_1461a9ca0;
struct s_14233e920_0;

struct class_1461a9ca0 *sub_14233e920(struct s_14233e920_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
