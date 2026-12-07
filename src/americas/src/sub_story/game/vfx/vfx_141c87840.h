#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c87840_33 s_140240890_32
#define s_141c87840_32 s_1417ee020_40

struct s_141c87840_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[1];
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c87840_1) == 78, "");
#define s_141c87840_0 class_146707560

struct class_146707560;
struct s_141c87840_1;

uint64_t sub_141c87840(struct class_146707560 *a1, struct s_141c87840_1 *a2);

#ifdef __cplusplus
}
#endif
