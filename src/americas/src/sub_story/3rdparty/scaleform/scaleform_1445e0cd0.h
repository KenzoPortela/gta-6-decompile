#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445e0cd0_32 s_14041fc70_0

struct s_1445e0cd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445e0cd0_0) == 32, "");
struct s_1445e0cd0_33 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445e0cd0_33) == 24, "");

struct s_1445e0cd0_0;

struct s_1445e0cd0_0 *sub_1445e0cd0(struct s_1445e0cd0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
