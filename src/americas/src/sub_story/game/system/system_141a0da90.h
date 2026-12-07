#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0dc40_32 s_140221a80_32

struct s_141a0da90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0da90_32) == 24, "");
struct s_141a0da90_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0da90_33) == 18, "");

uint64_t sub_141a0da90(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5);
void sub_141a0dc40(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
