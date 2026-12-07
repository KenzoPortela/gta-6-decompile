#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141221c90_32 s_140001440_32
#define s_141221c90_34 s_14002dec0_2

struct s_141221c90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141221c90_0) == 60, "");
struct s_141221c90_33 {
    uint8_t _pad_0x0[3392];
    uint64_t f0xd40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141221c90_33) == 3400, "");

struct s_141221c90_0;

int8_t sub_141221c90(struct s_141221c90_0 *a1);

#ifdef __cplusplus
}
#endif
