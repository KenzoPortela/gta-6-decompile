#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dc7690_0 s_1400b1370_33

struct s_1410113d0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[68];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410113d0_0) == 225, "");

struct s_1410113d0_0;
struct s_1400b1370_33;

float sub_1410113d0(struct s_1410113d0_0 *a1, struct s_144dc7690_0 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
