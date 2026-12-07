#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a3370_2 s_14212a520_1

struct s_1455a3370_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a3370_0) == 104, "");

struct s_1455a3370_0;
struct s_14212a520_1;

struct s_1455a3370_0 *sub_1455a3370(struct s_1455a3370_0 *a1, void *a2, struct s_1455a3370_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
