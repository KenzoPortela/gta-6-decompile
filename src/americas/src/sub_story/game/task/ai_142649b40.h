#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142649b40_32 s_1400019e0_34

struct s_142649b40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142649b40_0) == 65, "");

struct s_142649b40_0;

int8_t sub_142649b40(struct s_142649b40_0 *a1, uint64_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
