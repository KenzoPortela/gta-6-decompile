#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f18370_32 s_1402e0eb0_32
#define s_144f18370_33 s_14006d100_32
#define s_144f18370_34 s_142760990_49
#define s_144f18370_35 s_1402e0eb0_32

struct s_144f18370_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f18370_1) == 200, "");
struct s_144f18370_3 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[19];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f18370_3) == 84, "");

struct s_144f18370_1;
struct s_144f18370_3;

extern uint8_t g_14758aec0[];
extern uint8_t g_14758aecc[];

void sub_144f18370(uint64_t a1, struct s_144f18370_1 *a2, int32_t a3, struct s_144f18370_3 *a4, uint64_t a5);
void sub_144f18910(uint16_t a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
