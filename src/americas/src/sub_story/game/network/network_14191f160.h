#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14191f170_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[24];
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[48];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191f170_0) == 145, "");

struct s_14191f170_0;

extern const v256_t g_1461746a0;

void sub_14191f160(uint64_t a1, struct s_14191f170_0 *a2);
struct s_14191f170_0 *sub_14191f170(struct s_14191f170_0 *a1);

#ifdef __cplusplus
}
#endif
