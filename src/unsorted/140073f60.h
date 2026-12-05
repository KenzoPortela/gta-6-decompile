#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140073f60_32 s_140003c30_33

struct s_140073f60_0 {
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140073f60_0) == 460, "");

struct s_140073f60_0;

extern const uint8_t g_14617a8a0[];

float sub_140073f60(struct s_140073f60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
