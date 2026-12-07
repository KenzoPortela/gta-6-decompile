#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144051980_32 s_141149170_2
#define s_144051b20_16 s_143630310_16
#define s_144051b80_1 s_143630310_16

struct s_144051980_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144051980_0) == 112, "");

struct s_144051980_0;
struct s_143630310_16;
struct s_143630310_16;

void sub_144051980(struct s_144051980_0 *a1);
struct s_144051b20_16 *sub_144051b20(void);
void sub_144051b80(uint64_t a1, struct s_144051b80_1 *a2);
void sub_144051bc0(uint64_t a1, struct s_144051980_0 *a2);

#ifdef __cplusplus
}
#endif
