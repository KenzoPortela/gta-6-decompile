#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14012c1f0_0 s_1400b0140_32
#define s_14012c1f0_32 s_1400095a0_32

struct s_14012c1f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c1f0_33) == 16, "");
struct s_14012c1f0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c1f0_34) == 40, "");
struct s_14012c1f0_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c1f0_35) == 156, "");

struct s_1400b0140_32;

int32_t sub_14012c1f0(struct s_14012c1f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
