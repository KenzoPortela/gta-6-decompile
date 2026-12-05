#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082a7a0_1 s_14032c940_3
#define s_14082a7a0_33 s_14035fb90_32
#define s_14082a7a0_34 s_1401cdb30_35
#define s_14082a7a0_36 s_1406046d0_16

struct s_14082a7a0_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a7a0_0) == 200, "");
struct s_14082a7a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a7a0_32) == 140, "");
struct s_14082a7a0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[148];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a7a0_35) == 160, "");

struct s_14082a7a0_0;
struct s_14032c940_3;

int32_t sub_14082a7a0(struct s_14082a7a0_0 *a1, struct s_14082a7a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
