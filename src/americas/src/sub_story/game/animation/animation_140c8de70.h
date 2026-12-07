#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c8de70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t _pad_0xf[81];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8de70_0) == 145, "");

struct s_140c8de70_0;

extern const v256_t g_146173be0;
extern const v256_t g_146173c00;

struct s_140c8de70_0 *sub_140c8de70(struct s_140c8de70_0 *a1);

#ifdef __cplusplus
}
#endif
