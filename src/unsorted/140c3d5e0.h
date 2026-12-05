#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3d5e0_33 s_140001440_32
#define s_140c3d5e0_34 s_14025d7f0_35
#define s_140c3d5e0_35 s_14006a130_0
#define s_140c3d5e0_36 s_14006a130_0

struct s_140c3d5e0_32 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2178];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d5e0_32) == 2208, "");

uint64_t sub_140c3d5e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
