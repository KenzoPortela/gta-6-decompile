#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd9ad0_33 s_14003d350_38
#define s_140fd9ad0_34 s_140001440_32
#define s_140fd9ad0_35 s_140003340_34
#define s_140fd9ad0_36 s_1401b62c0_32

struct s_140fd9ad0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[116];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[32];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[32];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[12];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[1];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9ad0_0) == 290, "");
struct s_140fd9ad0_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[78];
    uint64_t f0x108_64;
    uint8_t f0x110_8;
    uint8_t _pad_0x111[15];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[56];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[8];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[8];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    union { uint32_t f0x188_32; float f0x188_f32; };
    uint32_t f0x18c_32;
    uint8_t f0x190_8;
    uint8_t _pad_0x191[79];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9ad0_32) == 496, "");

struct s_140fd9ad0_0;

void sub_140fd9ad0(struct s_140fd9ad0_0 *a1);

#ifdef __cplusplus
}
#endif
