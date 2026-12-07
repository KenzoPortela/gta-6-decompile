#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a772f0_0 s_14288ff00_32
#define s_142a772f0_35 s_142a772f0_34
#define s_142a772f0_36 s_140007b80_0

struct s_142a772f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a772f0_32) == 24, "");
struct s_142a772f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a772f0_33) == 24, "");
struct s_142a772f0_34 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[39];
    uint16_t f0xdb_16;
    uint8_t f0xdd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a772f0_34) == 222, "");
struct s_142a772f0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a772f0_37) == 24, "");

struct s_14288ff00_32;

void sub_142a772f0(struct s_142a772f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
