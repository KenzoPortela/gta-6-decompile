#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b43710_0 s_140003fc0_0
#define s_1401ef860_0 s_1401ea720_1

struct s_140b43710_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b43710_32) == 24, "");

struct s_1401ea720_1;
struct s_140003fc0_0;

void sub_140b43710(struct s_140b43710_0 *a1, uint32_t a2, struct s_1401ef860_0 *a3, struct s_1401ef860_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
