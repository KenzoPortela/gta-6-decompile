#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec0700_0 s_140001440_32
#define s_140ec0700_16 s_140538e50_0

struct s_140ec0700_32 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0700_32) == 592, "");

struct s_140001440_32;
struct s_140538e50_0;

struct s_140ec0700_16 *sub_140ec0700(struct s_140ec0700_0 *a1);

#ifdef __cplusplus
}
#endif
