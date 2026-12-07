#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144477ef0_32 s_140001550_32
#define s_144477ef0_33 s_140003a10_33
#define s_144477ef0_35 s_140213100_33
#define s_144477ef0_36 s_140003a10_33
#define s_144477ef0_37 s_140003a10_33
#define s_144477ef0_38 s_140003a10_33
#define s_144477ef0_39 s_140003a10_33

struct s_144477ef0_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144477ef0_16) == 4544, "");
struct s_144477ef0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144477ef0_34) == 4544, "");

void sub_144477ef0(uint32_t a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
