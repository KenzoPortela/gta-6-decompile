#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142550ed0_32 s_1401b7430_0
#define s_1425dc5d0_2 s_140003fc0_0

struct s_142550ed0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550ed0_0) == 52, "");

struct s_142550ed0_0;
struct s_140003fc0_0;

void sub_142550ed0(struct s_142550ed0_0 *a1, struct s_1425dc5d0_2 *a2);

#ifdef __cplusplus
}
#endif
