#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6c3a0_32 s_140001550_32
#define s_141b6c3a0_33 s_140003a10_33
#define s_141b6c3a0_35 s_140213100_33
#define s_141b6c3a0_36 s_140003a10_33
#define s_141b6c3a0_37 s_140003a10_33
#define s_141b6c3a0_38 s_140003a10_33
#define s_141b6c3a0_39 s_140003a10_33
#define s_141bf4ff0_0 s_140aede00_36

struct s_141b6c3a0_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6c3a0_16) == 4544, "");
struct s_141b6c3a0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6c3a0_34) == 4544, "");

struct s_140aede00_36;

void sub_141b6c3a0(uint32_t a1);
void sub_141b6c540(struct s_141bf4ff0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
