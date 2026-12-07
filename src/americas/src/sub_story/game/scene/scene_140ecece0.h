#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ecece0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecece0_0) == 32, "");
struct s_140ecece0_1 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1];
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecece0_1) == 20, "");

struct s_140ecece0_0;
struct s_140ecece0_1;

int32_t sub_140ecece0(struct s_140ecece0_0 *a1, struct s_140ecece0_1 *a2);

#ifdef __cplusplus
}
#endif
