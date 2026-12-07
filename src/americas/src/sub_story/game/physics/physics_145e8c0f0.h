#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e8c0f0_0 s_140007b80_0
#define s_145e8c0f0_32 s_140001440_32
#define s_145e8c0f0_34 s_140007b80_0
#define s_141079700_0 s_14007c4d0_32

struct s_145e8c0f0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e8c0f0_33) == 144, "");

struct s_14007c4d0_32;
struct s_140007b80_0;

int8_t sub_145e8c0f0(struct s_145e8c0f0_0 *a1, struct s_141079700_0 *a2);

#ifdef __cplusplus
}
#endif
