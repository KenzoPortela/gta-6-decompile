#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d27d10_0 s_1400016d0_33
#define s_145d27d10_32 s_142b4feb0_32

struct s_145d27d10_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[204];
    uint64_t f0xe0_64;
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d27d10_2) == 233, "");

struct s_1400016d0_33;
struct s_145d27d10_2;

int8_t sub_145d27d10(struct s_145d27d10_0 *a1, uint32_t a2, struct s_145d27d10_2 *a3);

#ifdef __cplusplus
}
#endif
