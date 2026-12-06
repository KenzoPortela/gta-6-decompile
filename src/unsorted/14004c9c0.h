#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14004c9c0_0 s_140001440_32

struct s_14004c9c0_16 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c9c0_16) == 712, "");
struct s_14004c9c0_32 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c9c0_32) == 360, "");

struct s_140001440_32;
struct s_14004c9c0_16;

extern uint64_t g_14abbeec0;
extern uint32_t g_14abbeecc;
extern uint64_t g_14abbeed8;
extern uint64_t g_14abbeee8;

struct s_14004c9c0_16 *sub_14004c9c0(struct s_14004c9c0_0 *a1);

#ifdef __cplusplus
}
#endif
