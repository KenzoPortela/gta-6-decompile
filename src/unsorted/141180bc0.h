#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141180bc0_1 s_140007b80_0

struct s_141180bc0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141180bc0_0) == 105, "");
struct s_141180bc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141180bc0_32) == 16, "");

struct s_141180bc0_0;
struct s_140007b80_0;

void sub_141180bc0(struct s_141180bc0_0 *a1, struct s_141180bc0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
