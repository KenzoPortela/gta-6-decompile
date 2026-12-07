#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c995e0_1 s_140c995e0_0

struct s_140c995e0_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[76];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[8];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[32];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[248];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[8];
    uint32_t f0x24c_32;
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c995e0_0) == 600, "");

struct s_140c995e0_0;
struct s_140c995e0_0;

void sub_140c995e0(struct s_140c995e0_0 *a1, struct s_140c995e0_1 *a2);

#ifdef __cplusplus
}
#endif
