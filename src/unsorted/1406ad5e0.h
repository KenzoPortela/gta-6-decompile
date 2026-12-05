#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406ad5e0_32 s_140003ab0_36

struct s_1406ad5e0_3 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[17160];
    uint32_t f0x4350_32;
    uint32_t f0x4354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ad5e0_3) == 17240, "");

#define s_1402c6290_0 class_1462e6510
struct class_1462e6510;
struct s_1406ad5e0_3;

void sub_1406ad5e0(struct s_1402c6290_0 *a1, uint64_t a2, uint128_t a3, struct s_1406ad5e0_3 *a4);

#ifdef __cplusplus
}
#endif
