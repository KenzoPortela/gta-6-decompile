#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14172b080_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172b080_0) == 60, "");

struct s_14172b080_0;

struct s_14172b080_0 *sub_14172b050(void);
struct s_14172b080_0 *sub_14172b080(struct s_14172b080_0 *a1);

#ifdef __cplusplus
}
#endif
