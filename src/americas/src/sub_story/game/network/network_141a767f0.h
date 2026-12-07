#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a767f0_0 s_1400016d0_33

struct s_141a76840_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[652];
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a76840_0) == 696, "");

struct s_1400016d0_33;
struct s_141a76840_0;

int32_t sub_141a767f0(struct s_141a767f0_0 *a1, void *a2);
int8_t sub_141a76840(struct s_141a76840_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
