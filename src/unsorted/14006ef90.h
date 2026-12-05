#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006ef90_32 s_14006ea60_32

struct s_14006ef90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006ef90_0) == 108, "");

struct s_14006ef90_0;

extern v128_t g_146c30c70;

void sub_14006ef90(struct s_14006ef90_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
