#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a10bc0_0 s_140001440_32

struct s_140a10bc0_32 {
    uint8_t _pad_0x0[1408];
    uint16_t f0x580_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a10bc0_32) == 1410, "");

struct s_140001440_32;

void sub_140a10bc0(struct s_140a10bc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
