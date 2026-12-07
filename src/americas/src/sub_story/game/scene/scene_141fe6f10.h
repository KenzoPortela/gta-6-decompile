#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe6f10_1 s_1401eb240_34
#define s_141fe6f10_32 s_140532c90_32
#define s_141fe6f10_33 s_140532c90_32
#define s_141fe6f10_16 s_140532c90_32

struct s_141fe6f10_0 {
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe6f10_0) == 616, "");

struct s_141fe6f10_0;
struct s_1401eb240_34;

void sub_141fe6f10(struct s_141fe6f10_0 *a1, struct s_141fe6f10_1 *a2);

#ifdef __cplusplus
}
#endif
