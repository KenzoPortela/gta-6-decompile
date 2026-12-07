#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cfcb20_33 s_140094f60_0
#define s_144cfcb20_0 s_140299470_1
#define s_144cfcb20_32 s_140299470_32

struct s_144cfcb20_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t _pad_0x56[50];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cfcb20_1) == 137, "");

struct s_140299470_1;
struct s_144cfcb20_1;

void sub_144cfcb20(struct s_144cfcb20_0 *a1, struct s_144cfcb20_1 *a2);

#ifdef __cplusplus
}
#endif
