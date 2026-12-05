#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140096520_3 s_14002cd70_36

struct s_140096520_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[1068];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[12];
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[12];
    uint32_t f0x4f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140096520_0) == 1268, "");

struct s_140096520_0;
struct s_14002cd70_36;

void sub_140096520(struct s_140096520_0 *a1, uint64_t a2, uint64_t a3, struct s_140096520_3 *a4);

#ifdef __cplusplus
}
#endif
