#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140252910_2 s_140013e80_0

struct s_140252910_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140252910_0) == 48, "");

struct s_140252910_0;
struct s_140013e80_0;

uint64_t sub_140252910(struct s_140252910_0 *a1, void *a2, struct s_140252910_2 *a3);

#ifdef __cplusplus
}
#endif
