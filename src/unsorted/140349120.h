#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140349120_2 s_14006a390_32

struct s_140349120_0 {
    uint8_t _pad_0x0[1664];
    uint32_t f0x680_32;
    uint8_t _pad_0x684[4];
    uint16_t f0x688_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140349120_0) == 1674, "");
struct s_140349120_1 {
    uint8_t _pad_0x0[362];
    uint8_t f0x16a_8;
    uint8_t f0x16b_8;
    uint8_t _pad_0x16c[4];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140349120_1) == 372, "");

struct s_140349120_0;
struct s_140349120_1;
struct s_14006a390_32;

int8_t sub_140349120(struct s_140349120_0 *a1, struct s_140349120_1 *a2, struct s_140349120_2 *a3);

#ifdef __cplusplus
}
#endif
