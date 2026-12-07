#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7bec0_32 s_140001550_32
#define s_141b7bec0_33 s_140003a10_33
#define s_141b7bec0_35 s_140213100_33
#define s_141b7bec0_36 s_140003a10_33
#define s_141b7bec0_37 s_140003a10_33
#define s_141b7bec0_38 s_140003a10_33
#define s_141b7bec0_39 s_140003a10_33
#define s_141b7c060_32 s_140001550_33
#define s_142a19910_0 s_140c14570_0

struct s_141b7bec0_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7bec0_16) == 4544, "");
struct s_141b7bec0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7bec0_34) == 4544, "");

struct s_140c14570_0;

void sub_141b7bec0(uint32_t a1);
void sub_141b7c060(struct s_142a19910_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
