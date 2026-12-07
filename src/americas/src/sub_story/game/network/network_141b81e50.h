#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b81e50_2 s_14001b020_1
#define s_1407cd3d0_1 s_1407cd390_32

struct s_141b81e50_1 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b81e50_1) == 100, "");

struct s_1407cd390_32;
struct s_141b81e50_1;
struct s_14001b020_1;

int8_t sub_141b81e50(struct s_1407cd3d0_1 *a1, struct s_141b81e50_1 *a2, struct s_141b81e50_2 *a3);

#ifdef __cplusplus
}
#endif
