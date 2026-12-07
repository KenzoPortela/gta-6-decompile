#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144518480_0 s_1400f8e20_33
#define s_144518480_34 s_1409a5c50_1

struct s_144518480_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518480_32) == 210, "");
struct s_144518480_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518480_33) == 26, "");

struct s_1400f8e20_33;

void sub_144518480(struct s_144518480_0 *a1, uint32_t a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
