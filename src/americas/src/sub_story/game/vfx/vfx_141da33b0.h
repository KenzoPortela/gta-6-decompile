#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141da33b0_32 s_1400682f0_33
#define s_141da3460_3 s_1400095e0_32
#define s_141da3460_32 s_14076b190_32
#define s_141da3460_33 s_1400262f0_0
#define s_141da3460_34 s_14076b190_32
#define s_141da3460_37 s_14076b190_32
#define s_141da3460_38 s_141da3460_0
#define s_141da3460_39 s_1400f2190_33
#define s_141da3460_42 s_1404a5720_0

struct s_141da3460_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da3460_0) == 24, "");
struct s_141da3460_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[32];
    uint64_t f0x7c_64;
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[16];
    uint64_t f0x9c_64;
    uint64_t f0xa4_64;
    uint64_t f0xac_64;
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da3460_35) == 192, "");
struct s_141da3460_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da3460_36) == 226, "");
struct s_141da3460_40 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[32];
    uint64_t f0x7c_64;
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[16];
    uint64_t f0x9c_64;
    uint64_t f0xa4_64;
    uint64_t f0xac_64;
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da3460_40) == 192, "");
struct s_141da3460_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da3460_41) == 42, "");
struct s_141da3460_43 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da3460_43) == 24, "");

struct class_1461c02a8;
struct s_1400095e0_32;

extern const v256_t g_14615b000;

void sub_141da33b0(void);

#ifdef __cplusplus
}
#endif
