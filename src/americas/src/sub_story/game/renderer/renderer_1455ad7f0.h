#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ad7f0_1 s_1400548c0_3

struct s_1455ad7f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[10];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[168];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[64];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad7f0_0) == 304, "");

struct s_1455ad7f0_0;
struct s_1400548c0_3;

struct s_1455ad7f0_0 *sub_1455ad7f0(struct s_1455ad7f0_0 *a1, struct s_1455ad7f0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
