#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f9cf0_0 s_14005d3e0_42
#define s_1400f9cf0_32 s_140001140_32

struct s_1400f9cf0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9cf0_1) == 16, "");

struct s_14005d3e0_42;
struct s_1400f9cf0_1;

int8_t sub_1400f9cf0(struct s_1400f9cf0_0 *a1, struct s_1400f9cf0_1 *a2);

#ifdef __cplusplus
}
#endif
