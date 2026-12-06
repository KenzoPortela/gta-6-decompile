#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140151590_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[292];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151590_0) == 312, "");
#define s_140151590_32 class_146628a10

struct s_140151590_0;

extern uint64_t g_14aad4590;

uint64_t sub_140151590(struct s_140151590_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
