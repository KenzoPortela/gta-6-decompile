#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d29910_0 s_1400fe9c0_0
#define s_140d29910_32 s_140001440_32

struct s_140d29910_33 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29910_33) == 256, "");
struct s_140d29910_34 {
    uint8_t _pad_0x0[2268];
    uint16_t f0x8dc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29910_34) == 2270, "");

struct s_1400fe9c0_0;

void sub_140d29910(struct s_140d29910_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
