#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407714f0_33 s_140005030_32

struct s_1407714f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407714f0_0) == 24, "");
struct s_1407714f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407714f0_32) == 40, "");

struct s_1407714f0_0;

uint64_t sub_1407714f0(struct s_1407714f0_0 *a1);

#ifdef __cplusplus
}
#endif
