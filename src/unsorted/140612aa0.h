#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140612aa0_1 s_1404b14f0_0
#define s_140612aa0_32 s_14002eb40_36
#define s_140612aa0_33 s_140051d40_35
#define s_140612aa0_34 s_14005b720_33
#define s_140612aa0_35 s_140150ff0_33
#define s_140612aa0_36 s_14001b020_1
#define s_1404b14f0_0 s_1400056a0_0

struct s_140612aa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[476];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[3];
    uint8_t f0x21b_8;
    uint8_t _pad_0x21c[12];
    uint8_t f0x228_8;
    uint8_t _pad_0x229[967];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[72];
    uint8_t f0x640_8;
    uint8_t _pad_0x641[431];
    uint32_t f0x7f0_32;
    uint32_t f0x7f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612aa0_0) == 2040, "");

struct s_140612aa0_0;
struct s_1400056a0_0;

void sub_140612aa0(struct s_140612aa0_0 *a1, struct s_140612aa0_1 *a2);

#ifdef __cplusplus
}
#endif
