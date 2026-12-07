#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f8e580_32 s_140002320_36
#define s_142f8e580_33 s_140001440_34

struct s_142f8e580_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f8e580_0) == 108, "");

struct s_142f8e580_0;

void sub_142f8e580(struct s_142f8e580_0 *a1);

#ifdef __cplusplus
}
#endif
