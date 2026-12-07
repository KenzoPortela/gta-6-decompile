#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145563be0_32 s_140006c10_32
#define s_145563be0_33 s_14000bb80_33
#define s_145563be0_36 s_1401ccf30_0

struct s_145563be0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145563be0_34) == 49, "");
struct s_145563be0_35 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145563be0_35) == 184, "");

uint64_t sub_145563be0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
