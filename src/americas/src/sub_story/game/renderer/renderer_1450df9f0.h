#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450df9f0_1 s_144d9ecc0_1
#define s_1450df9f0_32 s_144d9ecc0_32
#define s_1450df9f0_33 s_14003eee0_32
#define s_1450dfa60_32 s_140004850_16

struct s_1450dfa40_32 {
    uint8_t _pad_0x0[8168];
    uint64_t f0x1fe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450dfa40_32) == 8176, "");

struct s_144d9ecc0_1;

uint64_t class_14646f810__vf4(uint64_t a1, struct s_1450df9f0_1 *a2);
void *sub_1450dfa40(uint32_t a1);
void sub_1450dfa60(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
