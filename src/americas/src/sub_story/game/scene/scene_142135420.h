#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142135420_0 s_14006d010_0
#define s_142135420_1 s_140007210_32
#define s_142135420_32 s_140fa4240_0
#define s_142135420_33 s_14031c2f0_32
#define s_14006d010_0 s_140005030_32

struct s_142135420_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[416];
    uint8_t f0x274_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142135420_34) == 629, "");

struct s_140005030_32;
struct s_140007210_32;

struct s_142135420_0 *sub_142135420(struct s_142135420_0 *a1, struct s_142135420_1 *a2);

#ifdef __cplusplus
}
#endif
