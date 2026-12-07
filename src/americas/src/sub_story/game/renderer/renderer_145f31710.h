#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f31710_16 s_14020fcb0_36

struct s_145f31710_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f31710_1) == 88, "");

struct s_145f31710_1;
struct s_14020fcb0_36;

struct s_145f31710_16 *sub_145f31710(void *a1, struct s_145f31710_1 *a2);

#ifdef __cplusplus
}
#endif
