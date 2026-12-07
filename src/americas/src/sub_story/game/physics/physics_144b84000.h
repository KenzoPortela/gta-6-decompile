#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b84000_33 s_140018d40_32
#define s_144b84000_34 s_140005030_32

struct s_144b84000_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b84000_2) == 24, "");
struct s_144b84000_32 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b84000_32) == 1184, "");

struct s_144b84000_2;

int32_t sub_144b84000(uint64_t a1, uint32_t a2, struct s_144b84000_2 *a3);
float sub_144b840a0(void *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
