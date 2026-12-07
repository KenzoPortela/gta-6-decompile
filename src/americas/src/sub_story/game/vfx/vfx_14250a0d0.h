#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14250a0d0_32 s_14000b5b0_33

struct s_14250a0d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[86];
    uint8_t f0xaa_8;
    uint8_t f0xab_8;
    uint8_t f0xac_8;
    uint8_t _pad_0xad[7];
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14250a0d0_0) == 181, "");

struct s_14250a0d0_0;

int32_t sub_14250a0d0(struct s_14250a0d0_0 *a1);

#ifdef __cplusplus
}
#endif
