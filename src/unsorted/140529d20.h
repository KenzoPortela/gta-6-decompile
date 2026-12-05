#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140529d20_0 s_140001440_32

struct s_140529d20_32 {
    uint8_t _pad_0x0[413];
    uint8_t f0x19d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529d20_32) == 414, "");

struct s_140001440_32;

uint64_t sub_140529d20(struct s_140529d20_0 *a1);
uint64_t sub_140529d60(uint8_t a1, void *a2);

#ifdef __cplusplus
}
#endif
