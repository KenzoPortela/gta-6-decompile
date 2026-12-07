#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f6bb90_32 s_14004bc60_32

struct s_141f6bb90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[21];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6bb90_0) == 42, "");
#define s_141f6bb90_2 class_14659e760

struct s_141f6bb90_0;
#define s_141f6bb90_2 class_14659e760
struct class_14659e760;

void sub_141f6bb90(struct s_141f6bb90_0 *a1, void *a2, struct s_141f6bb90_2 *a3);

#ifdef __cplusplus
}
#endif
