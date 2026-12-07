#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447b51a0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[124];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[16];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b51a0_1) == 248, "");
struct s_1447b52d0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint8_t f0x18_8;
    uint32_t f0x19_32;
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[2];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[23];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[56];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[31];
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[6];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[20];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint64_t f0xfc_64;
    uint16_t f0x104_16;
    uint8_t _pad_0x106[66];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b52d0_0) == 332, "");

struct s_1447b51a0_1;
struct s_1447b52d0_0;

struct s_1447b52d0_0 *sub_1447b5160(void);
void sub_1447b5190(uint64_t a1, struct s_1447b52d0_0 *a2);
uint64_t sub_1447b51a0(uint64_t a1, struct s_1447b51a0_1 *a2);
struct s_1447b52d0_0 *sub_1447b52d0(struct s_1447b52d0_0 *a1);

#ifdef __cplusplus
}
#endif
