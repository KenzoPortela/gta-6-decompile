#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143018b80_0 {
    uint8_t _pad_0x0[15364];
    uint32_t f0x3c04_32;
    uint32_t f0x3c08_32;
    uint8_t _pad_0x3c0c[4];
    uint32_t f0x3c10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143018b80_0) == 15380, "");
struct s_143018b80_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[184];
    uint32_t f0xd8_32;
    uint64_t f0xdc_64;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143018b80_1) == 232, "");

struct s_143018b80_0;
struct s_143018b80_1;

int8_t sub_143018b80(struct s_143018b80_0 *a1, struct s_143018b80_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
