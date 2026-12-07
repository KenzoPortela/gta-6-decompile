#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452ac9c0_0 s_1404952e0_0
#define s_1452ac9c0_1 s_1403e5180_34

struct s_1452ac9c0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[57];
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ac9c0_32) == 74, "");

struct s_1404952e0_0;
struct s_1403e5180_34;

void sub_1452ac9c0(struct s_1452ac9c0_0 *a1, struct s_1452ac9c0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
