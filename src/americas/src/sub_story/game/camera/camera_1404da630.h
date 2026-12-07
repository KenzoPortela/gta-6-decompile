#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404da670_0 s_1404da630_0
#define s_1404da670_32 s_1401516f0_0

struct s_1404da630_0 {
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
    uint16_t f0xa6_16;
    uint8_t _pad_0xa8[20];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
    uint16_t f0xcc_16;
    uint16_t f0xce_16;
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
    uint16_t f0xd4_16;
    uint16_t f0xd6_16;
    uint16_t f0xd8_16;
    uint16_t f0xda_16;
    uint16_t f0xdc_16;
    uint16_t f0xde_16;
    uint8_t _pad_0xe0[60];
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint8_t _pad_0x120[48];
    uint16_t f0x150_16;
    uint16_t f0x152_16;
    uint8_t _pad_0x154[12];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[24];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[48];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[16];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[32];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[2];
    uint16_t f0x20a_16;
    uint8_t f0x20c_8;
    uint8_t f0x20d_8;
    uint32_t f0x20e_32;
    uint8_t f0x212_8;
    uint8_t f0x213_8;
    uint8_t f0x214_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da630_0) == 533, "");
#define s_1404da630_1 class_146699e40
#define s_1404da670_1 class_146699e40

struct s_1404da630_0;
#define s_1404da630_1 class_146699e40
struct class_146699e40;
struct s_1404da630_0;
#define s_1404da670_1 class_146699e40
struct class_146699e40;

void *sub_1404da630(struct s_1404da630_0 *a1, struct s_1404da630_1 *a2);
void sub_1404da670(struct s_1404da670_0 *a1, struct s_1404da670_1 *a2);

#ifdef __cplusplus
}
#endif
