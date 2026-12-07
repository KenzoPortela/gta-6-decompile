#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b06590_32 s_140003fc0_0
#define s_142b01660_1 s_140051d40_34

struct s_142b06590_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b06590_0) == 16, "");

struct s_140051d40_34;
struct s_142b06590_0;

void sub_142b06590(struct s_142b06590_0 *a1, struct s_142b01660_1 *a2);

#ifdef __cplusplus
}
#endif
