#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143793800_1 s_140086830_43
#define s_143793800_32 s_140001440_32
#define s_143793800_34 s_140001440_32
#define s_143793800_35 s_14025d7f0_35

struct s_143793800_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143793800_33) == 2208, "");
struct s_143793800_36 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[404];
    uint8_t f0x268_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143793800_36) == 617, "");

struct s_140086830_43;

int32_t class_14650d5d0__vf5(uint64_t a1, struct s_143793800_1 *a2);

#ifdef __cplusplus
}
#endif
