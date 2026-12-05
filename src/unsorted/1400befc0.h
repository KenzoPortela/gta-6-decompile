#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400befc0_32 s_14002cd70_0
#define s_1400befc0_33 s_14002cd70_38
#define s_1400befc0_36 s_14002eb40_35
#define s_1400befc0_35 s_140038650_32

struct s_1400befc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[64];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[3];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400befc0_0) == 184, "");
struct s_1400befc0_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[816];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400befc0_34) == 1088, "");

struct s_1400befc0_0;

void sub_1400befc0(struct s_1400befc0_0 *a1);

#ifdef __cplusplus
}
#endif
