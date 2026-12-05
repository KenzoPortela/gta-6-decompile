#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141116b90_1 s_140004430_0
#define s_141116b90_35 s_140032520_39
#define s_141116b90_33 s_14002eb40_36
#define s_141116b90_34 s_14005a760_32

struct s_141116b90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[53];
    uint8_t f0x85_8;
    uint8_t _pad_0x86[18];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[6];
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[2];
    uint16_t f0xa4_16;
    uint8_t _pad_0xa6[4];
    uint16_t f0xaa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116b90_0) == 172, "");
struct s_141116b90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116b90_32) == 16, "");

struct s_141116b90_0;
struct s_140004430_0;

extern const uint8_t g_1463dd5c0[];

void sub_141116b80(struct s_141116b90_1 *a1);
void sub_141116b90(struct s_141116b90_0 *a1, struct s_141116b90_1 *a2);

#ifdef __cplusplus
}
#endif
