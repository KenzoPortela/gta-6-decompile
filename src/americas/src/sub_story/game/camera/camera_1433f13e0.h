#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f1490_1 s_1433c48f0_2
#define s_1433f1490_33 s_1433c48f0_34
#define s_1433f1490_32 s_140003730_35

struct s_1433f13e0_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f13e0_0) == 376, "");
struct s_1433f13e0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[31];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[31];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[31];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[31];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f13e0_32) == 193, "");

struct s_1433f13e0_0;
struct s_1433c48f0_2;

void *sub_1433f13e0(struct s_1433f13e0_0 *a1);
void sub_1433f1490(struct s_1433f13e0_0 *a1, struct s_1433f1490_1 *a2);

#ifdef __cplusplus
}
#endif
