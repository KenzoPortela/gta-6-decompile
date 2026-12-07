#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b31d00_0 s_140019090_34
#define s_142b31d00_32 s_140005030_32
#define s_142b31d00_33 s_1400ca9a0_35

struct s_142b31d00_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b31d00_1) == 16, "");

struct s_140019090_34;
struct s_142b31d00_1;

void sub_142b31d00(struct s_142b31d00_0 *a1, struct s_142b31d00_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
