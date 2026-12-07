#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e71570_0 s_140007b80_0
#define s_141e71570_32 s_1400189b0_35
#define s_141e71570_34 s_1400189b0_35
#define s_141e71570_35 s_1400189b0_35

struct s_141e71570_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e71570_33) == 32, "");

struct s_140007b80_0;

void sub_141e71570(struct s_141e71570_0 *a1);

#ifdef __cplusplus
}
#endif
