#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410e92c0_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e92c0_0) == 100, "");
struct s_1410e92c0_1 {
    uint8_t _pad_0x0[1712];
    uint32_t f0x6b0_32;
    uint8_t _pad_0x6b4[12];
    uint8_t f0x6c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e92c0_1) == 1729, "");

struct s_1410e92c0_0;
struct s_1410e92c0_1;

void sub_1410e92c0(struct s_1410e92c0_0 *a1, struct s_1410e92c0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
