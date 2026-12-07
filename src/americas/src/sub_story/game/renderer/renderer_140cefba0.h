#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cefba0_32 s_14031c2f0_32

struct s_140cefba0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[415];
    uint8_t f0x273_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cefba0_33) == 628, "");

uint64_t sub_140cefba0(uint32_t a1);

#ifdef __cplusplus
}
#endif
