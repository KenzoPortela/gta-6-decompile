#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bfe250_0 s_140026830_32
#define s_143bfe250_34 s_140055dd0_32

struct s_143bfe250_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfe250_32) == 16, "");
struct s_143bfe250_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfe250_33) == 184, "");

struct s_140026830_32;

void sub_143bfe250(struct s_143bfe250_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
