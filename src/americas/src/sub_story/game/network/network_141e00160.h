#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e00160_33 s_1400095e0_32
#define s_141e00160_34 s_140061300_0
#define s_141e00160_35 s_14003afa0_32

struct s_141e00160_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[19];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e00160_32) == 48, "");
struct s_141e00160_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e00160_36) == 16, "");

void sub_141e00160(void);

#ifdef __cplusplus
}
#endif
