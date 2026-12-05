#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404f3690_0 s_140003340_34

struct s_1404f3690_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3690_32) == 24, "");

struct s_140003340_34;

extern uint64_t g_148f02dd8;

uint64_t sub_1404f3690(struct s_1404f3690_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
