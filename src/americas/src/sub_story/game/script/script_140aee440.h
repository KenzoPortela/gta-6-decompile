#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aee440_0 s_140001440_32
#define s_140aee470_32 s_14013b010_35

struct s_140aee440_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[752];
    uint8_t f0x300_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee440_32) == 769, "");

struct s_140001440_32;

int32_t sub_140aee440(struct s_140aee440_0 *a1);
int8_t sub_140aee470(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
