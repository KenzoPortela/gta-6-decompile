#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba7ae0_0 s_140050480_35

struct s_141ba7ae0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[15];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba7ae0_32) == 212, "");

struct s_140050480_35;

void sub_141ba7ae0(struct s_141ba7ae0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
