#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14010a0c0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010a0c0_0) == 56, "");
struct s_14010a2a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010a2a0_0) == 56, "");

struct s_14010a0c0_0;
struct s_14010a2a0_0;

extern uint32_t g_149e4f5c0;
extern uint8_t g_14a943998;

void sub_14010a0c0(struct s_14010a0c0_0 *a1);
struct s_14010a2a0_0 *sub_14010a2a0(struct s_14010a2a0_0 *a1);

#ifdef __cplusplus
}
#endif
