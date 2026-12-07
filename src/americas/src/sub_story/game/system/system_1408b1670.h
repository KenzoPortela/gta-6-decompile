#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408b1670_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[256];
    uint8_t f0x110_8;
    uint8_t f0x111_8;
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b1670_0) == 275, "");
struct s_1408b1670_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[256];
    uint8_t f0x110_8;
    uint8_t f0x111_8;
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b1670_1) == 275, "");

struct s_1408b1670_0;
struct s_1408b1670_1;

struct s_1408b1670_0 *sub_1408b1670(struct s_1408b1670_0 *a1, struct s_1408b1670_1 *a2);

#ifdef __cplusplus
}
#endif
