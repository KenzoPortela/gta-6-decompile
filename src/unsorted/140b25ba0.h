#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b25ba0_0 s_140034e90_1

struct s_140b25ba0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25ba0_1) == 88, "");
struct s_140b25ba0_32 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25ba0_32) == 480, "");

struct s_140034e90_1;
struct s_140b25ba0_1;

void sub_140b25ba0(struct s_140b25ba0_0 *a1, struct s_140b25ba0_1 *a2);

#ifdef __cplusplus
}
#endif
