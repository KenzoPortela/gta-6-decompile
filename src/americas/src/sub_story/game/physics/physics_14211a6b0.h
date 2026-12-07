#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14211a6b0_32 s_140001140_32
#define s_14211a6b0_33 s_140040480_32

struct s_14211a6b0_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[160];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[8];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[8];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[72];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[192];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211a6b0_0) == 768, "");

struct s_14211a6b0_0;

void sub_14211a6b0(struct s_14211a6b0_0 *a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
