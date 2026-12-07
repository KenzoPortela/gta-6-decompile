#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142be4ef0_32 s_14004cb50_0
#define s_142be4ef0_34 s_1401b9350_32

struct s_142be4ef0_0 {
    uint8_t _pad_0x0[2448];
    uint64_t f0x990_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be4ef0_0) == 2456, "");
struct s_142be4ef0_33 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be4ef0_33) == 200, "");

struct s_142be4ef0_0;

void sub_142be4ef0(struct s_142be4ef0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
