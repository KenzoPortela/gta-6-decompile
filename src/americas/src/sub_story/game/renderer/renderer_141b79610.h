#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b79700_0 s_140123730_33
#define s_141b79700_1 s_140040120_33

struct s_141b79620_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[268];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[268];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[268];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b79620_32) == 860, "");
struct s_141b79620_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[156];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[13];
    uint8_t f0xcd_8;
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[45];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b79620_33) == 260, "");

struct s_140123730_33;
struct s_140040120_33;

int32_t sub_141b79610(uint32_t a1, struct s_141b79700_0 *a2, void *a3, void *a4);
int32_t sub_141b79620(uint32_t a1, struct s_141b79700_0 *a2, void *a3, void *a4);
struct s_141b79700_0 *sub_141b79700(struct s_141b79700_0 *a1, struct s_141b79700_1 *a2);

#ifdef __cplusplus
}
#endif
