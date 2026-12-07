#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cda7c0_32 s_14004a9e0_33
#define s_142cda7c0_33 s_140001440_32

struct s_142cda7c0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cda7c0_1) == 272, "");
struct s_142cda7c0_34 {
    uint8_t _pad_0x0[24024];
    uint8_t f0x5dd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cda7c0_34) == 24025, "");

struct s_142cda7c0_1;

uint64_t class_14635ded0__vf19(uint64_t a1, struct s_142cda7c0_1 *a2);

#ifdef __cplusplus
}
#endif
