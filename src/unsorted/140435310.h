#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140435310_1 s_140018d40_32
#define s_140435310_32 s_14017f470_34

struct s_140435310_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435310_33) == 24, "");

struct s_140018d40_32;

int32_t sub_140435310(uint32_t a1, struct s_140435310_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
