#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c8c440_1 s_140001440_32
#define s_142c8c440_32 s_140003340_34

struct s_142c8c440_0 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
    uint16_t f0x250_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c8c440_0) == 594, "");

struct s_142c8c440_0;
struct s_140001440_32;

uint64_t sub_142c8c440(struct s_142c8c440_0 *a1, struct s_142c8c440_1 *a2);

#ifdef __cplusplus
}
#endif
