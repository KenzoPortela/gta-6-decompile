#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141180de0_32 s_14002cd70_0
#define s_141180cd0_0 s_140bc6710_33

struct s_141180de0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141180de0_0) == 68, "");

struct s_140bc6710_33;
struct s_141180de0_0;

float sub_141180cd0(struct s_141180cd0_0 *a1, float a2);
float sub_141180de0(struct s_141180de0_0 *a1);

#ifdef __cplusplus
}
#endif
