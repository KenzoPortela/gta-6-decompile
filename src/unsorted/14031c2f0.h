#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031c2f0_0 s_140007210_32
#define s_14031c2f0_2 s_140005030_32

struct s_14031c2f0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031c2f0_32) == 144, "");
struct s_14031c2f0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[388];
    uint8_t f0x258_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031c2f0_33) == 601, "");

struct s_140007210_32;
struct s_140005030_32;

uint64_t sub_14031c2f0(struct s_14031c2f0_0 *a1, uint64_t a2, struct s_14031c2f0_2 *a3);

#ifdef __cplusplus
}
#endif
