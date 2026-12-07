#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d87a50_2 s_140d873c0_2
#define s_140d87a50_34 s_1400b5480_35
#define s_140d87a50_35 s_1400019e0_34
#define s_140d873c0_2 s_14003d350_38

struct s_140d87a50_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[112];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87a50_32) == 212, "");
struct s_140d87a50_33 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[24];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87a50_33) == 292, "");

struct s_14003d350_38;

int32_t sub_140d87a50(void *a1, uint64_t a2, struct s_140d87a50_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
