#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047ecf0_1 s_140088aa0_34
#define s_14047ecf0_32 s_140001550_32

struct s_14047ecf0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[135];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ecf0_0) == 169, "");
struct s_14047ecf0_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ecf0_33) == 4256, "");

struct s_14047ecf0_0;
struct s_140088aa0_34;

uint64_t sub_14047ecf0(struct s_14047ecf0_0 *a1, struct s_14047ecf0_1 *a2);

#ifdef __cplusplus
}
#endif
