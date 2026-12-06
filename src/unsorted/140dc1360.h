#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc1370_0 s_140007210_32
#define s_140dc1370_16 s_140051d40_34

struct s_140dc1370_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1370_32) == 1096, "");
struct s_140dc1370_33 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1370_33) == 272, "");

struct s_140007210_32;
struct s_140051d40_34;

uint64_t sub_140dc1360(struct s_140dc1370_0 *a1);
struct s_140dc1370_16 *sub_140dc1370(struct s_140dc1370_0 *a1);

#ifdef __cplusplus
}
#endif
