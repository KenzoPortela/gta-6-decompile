#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416fe050_16 s_14000a5e0_32

struct s_1416fe050_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[452];
    uint8_t f0x1d8_8;
    uint8_t _pad_0x1d9[7];
    uint8_t f0x1e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe050_0) == 481, "");

struct s_1416fe050_0;
struct s_14000a5e0_32;

struct s_1416fe050_16 *sub_1416fe050(struct s_1416fe050_0 *a1);

#ifdef __cplusplus
}
#endif
