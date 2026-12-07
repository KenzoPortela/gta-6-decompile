#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253c150_1 s_14253c150_0

struct s_14253c150_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c150_0) == 97, "");

struct s_14253c150_0;
struct s_14253c150_0;

void sub_14253c150(struct s_14253c150_0 *a1, struct s_14253c150_1 *a2);

#ifdef __cplusplus
}
#endif
