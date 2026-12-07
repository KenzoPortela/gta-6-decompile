#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb9950_0 s_1401139d0_34
#define s_142bb9950_32 s_140001550_33

struct s_142bb99c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb99c0_32) == 24, "");

struct s_1401139d0_34;

void sub_142bb9950(struct s_142bb9950_0 *a1);
void sub_142bb99c0(void *a1);

#ifdef __cplusplus
}
#endif
