#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144470530_32 s_140001550_32
#define s_144470530_33 s_140003a10_33
#define s_144470530_35 s_140213100_33
#define s_144470530_36 s_140003a10_33
#define s_144470530_37 s_140003a10_33
#define s_144470530_38 s_140003a10_33
#define s_144470530_39 s_140003a10_33

struct s_144470530_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144470530_16) == 4544, "");
struct s_144470530_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144470530_34) == 4544, "");

void sub_144470530(uint32_t a1);

#ifdef __cplusplus
}
#endif
