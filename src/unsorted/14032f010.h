#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032f110_0 s_14032f0d0_0
#define s_14032f1f0_0 s_140003fc0_0

struct s_14032f010_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f010_0) == 71, "");
struct s_14032f010_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f010_1) == 33, "");
struct s_14032f010_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[2];
    uint8_t f0xab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f010_32) == 172, "");
struct s_14032f0d0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[16];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
    uint32_t f0xa9_32;
    uint8_t f0xad_8;
    uint16_t f0xae_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f0d0_0) == 176, "");

struct s_14032f010_0;
struct s_14032f010_1;
struct s_14032f0d0_0;
struct s_14032f0d0_0;
struct s_140003fc0_0;

uint64_t sub_14032f010(struct s_14032f010_0 *a1, struct s_14032f010_1 *a2);
struct s_14032f0d0_0 *sub_14032f0d0(struct s_14032f0d0_0 *a1);
void sub_14032f110(struct s_14032f110_0 *a1);
void sub_14032f1f0(struct s_14032f1f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
