#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa8830_0 s_140001440_32
#define s_140fa8830_32 s_140219020_35

struct s_140fa8830_16 {
    uint8_t _pad_0x0[1024];
    uint64_t f0x400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8830_16) == 1032, "");

struct s_140001440_32;
struct s_140fa8830_16;

struct s_140fa8830_16 *sub_140fa8830(struct s_140fa8830_0 *a1);

#ifdef __cplusplus
}
#endif
