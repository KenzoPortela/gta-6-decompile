#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bd0760_0 s_1408b9590_0

struct s_145bd08e0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd08e0_0) == 64, "");

struct s_1408b9590_0;
struct s_145bd08e0_0;

struct s_145bd0760_0 *sub_145bd0760(struct s_145bd0760_0 *a1);
void sub_145bd08e0(struct s_145bd08e0_0 *a1);

#ifdef __cplusplus
}
#endif
