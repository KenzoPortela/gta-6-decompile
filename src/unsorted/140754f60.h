#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140754f60_0 s_1402ad2d0_0

struct s_140754f60_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754f60_1) == 41, "");

struct s_1402ad2d0_0;
struct s_140754f60_1;

void sub_140754f60(struct s_140754f60_0 *a1, struct s_140754f60_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
