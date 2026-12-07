#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb92e0_33 s_1400065c0_32

struct s_142bb92e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb92e0_0) == 16, "");
struct s_142bb92e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb92e0_32) == 16, "");

struct s_142bb92e0_0;

int32_t sub_142bb92c0(void *a1, uint64_t a2);
int8_t sub_142bb92e0(struct s_142bb92e0_0 *a1);

#ifdef __cplusplus
}
#endif
