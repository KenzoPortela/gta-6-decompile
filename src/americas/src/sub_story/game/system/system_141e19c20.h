#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e19c20_1 s_140064f50_2

struct s_141e19c20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e19c20_0) == 24, "");
struct s_141e19c20_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e19c20_32) == 104, "");

struct s_141e19c20_0;
struct s_140064f50_2;

void sub_141e19c20(struct s_141e19c20_0 *a1, struct s_141e19c20_1 *a2);

#ifdef __cplusplus
}
#endif
