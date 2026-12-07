#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cd5f00_32 s_1400016d0_33
#define s_141cd5f00_1 s_141cd3630_1
#define s_141cd5f00_34 s_14000b810_32
#define s_141cd5f00_35 s_140047cc0_0

struct s_141cd5f00_33 {
    uint8_t _pad_0x0[63664];
    uint64_t f0xf8b0_64;
    uint8_t _pad_0xf8b8[24];
    uint64_t f0xf8d0_64;
    uint8_t _pad_0xf8d8[352];
    uint32_t f0xfa38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd5f00_33) == 64060, "");
#define s_141cd5f00_0 class_1463cac30

struct class_1463cac30;
struct s_141cd3630_1;

void sub_141cd5f00(struct class_1463cac30 *a1, struct s_141cd5f00_1 *a2);

#ifdef __cplusplus
}
#endif
