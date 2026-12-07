#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a15d00_34 s_140005030_32

struct s_141a15d00_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a15d00_32) == 106, "");
struct s_141a15d00_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a15d00_33) == 26, "");

void sub_141a15d00(void *a1, uint32_t a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
