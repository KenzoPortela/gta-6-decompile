#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a19bd0_2 s_140007b80_0

struct s_141abfa70_32 {
    uint8_t _pad_0x0[1240];
    uint64_t f0x4d8_64;
    uint64_t f0x4e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abfa70_32) == 1256, "");

struct s_140007b80_0;

int32_t sub_141abfa70(uint32_t a1, struct s_143a19bd0_2 *a2);

#ifdef __cplusplus
}
#endif
