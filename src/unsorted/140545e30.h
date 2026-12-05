#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140545e30_2 s_1401eb240_34

struct s_140545e30_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140545e30_1) == 48, "");

struct s_140545e30_1;
struct s_1401eb240_34;

uint64_t sub_140545e30(uint32_t a1, struct s_140545e30_1 *a2, struct s_140545e30_2 *a3);

#ifdef __cplusplus
}
#endif
