#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142016140_1 s_140007b80_0
#define s_142016140_32 s_140035f60_2
#define s_142016140_34 s_140035f60_2

struct s_142016140_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142016140_0) == 280, "");
struct s_142016140_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142016140_33) == 48, "");

struct s_142016140_0;
struct s_140007b80_0;

uint64_t sub_142016140(struct s_142016140_0 *a1, struct s_142016140_1 *a2);

#ifdef __cplusplus
}
#endif
