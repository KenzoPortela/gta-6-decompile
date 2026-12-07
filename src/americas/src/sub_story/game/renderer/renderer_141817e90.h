#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141817e90_0 s_140aede00_36
#define s_141817e90_33 s_1400682f0_33
#define s_141817e90_34 s_140005030_32
#define s_141817e90_35 s_140997150_36

struct s_141817e90_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817e90_32) == 146, "");

struct s_140aede00_36;

void *sub_141817e90(struct s_141817e90_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
