#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140051ee0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051ee0_0) == 53, "");

struct s_140051ee0_0;

uint64_t sub_140051ee0(struct s_140051ee0_0 *a1, uint64_t a2);
uint64_t sub_140051f00(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
