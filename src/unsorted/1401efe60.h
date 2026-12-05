#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401efe60_1 s_1401efcf0_32
#define s_1401efe60_32 s_1400019e0_34

struct s_1401efe60_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[50];
    uint16_t f0xf2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401efe60_0) == 244, "");

struct s_1401efe60_0;
struct s_1401efcf0_32;

void sub_1401efe60(struct s_1401efe60_0 *a1, struct s_1401efe60_1 *a2);

#ifdef __cplusplus
}
#endif
