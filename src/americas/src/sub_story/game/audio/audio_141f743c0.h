#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f743c0_32 s_140014c20_0

struct s_141f743c0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[165];
    uint8_t f0x135_8;
    uint8_t f0x136_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f743c0_0) == 311, "");

struct s_141f743c0_0;

extern uint32_t g_1475a0bec;
extern uint32_t g_1475a0bf0;

void *sub_141f743c0(struct s_141f743c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
