#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b21c80_1 s_140005030_32
#define s_142b21c80_32 s_1400095e0_32
#define s_142b21c80_33 s_1415b2b10_34
#define s_142b21c80_34 s_140007b80_0

struct s_142b21c80_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b21c80_0) == 24, "");

struct s_142b21c80_0;
struct s_140005030_32;

uint64_t sub_142b21c80(struct s_142b21c80_0 *a1, struct s_142b21c80_1 *a2);

#ifdef __cplusplus
}
#endif
