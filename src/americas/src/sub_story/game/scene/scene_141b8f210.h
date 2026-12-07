#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8f210_1 s_1400016d0_33
#define s_141b8f210_33 s_1400016d0_33
#define s_141b8f3c0_1 s_1400016d0_33
#define s_141b8f210_32 s_140001440_32
#define s_141b8f210_34 s_140001200_0

struct s_141b8f3c0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[132];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8f3c0_0) == 320, "");

struct class_1466cc510;
struct s_1400016d0_33;
struct s_141b8f3c0_0;
struct s_1400016d0_33;

int32_t sub_141b8f3c0(struct s_141b8f3c0_0 *a1, struct s_141b8f3c0_1 *a2);

#ifdef __cplusplus
}
#endif
