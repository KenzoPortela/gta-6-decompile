#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14010e990_32 s_140094f60_0
#define s_14010e990_34 s_1400095a0_32

struct s_14010e990_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e990_0) == 49, "");
struct s_14010e990_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[68];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint16_t f0xdc_16;
            uint16_t f0xde_16;
            uint32_t f0xe0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint64_t f0xd8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e990_1) == 228, "");
struct s_14010e990_2 {
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e990_2) == 4, "");
struct s_14010e990_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e990_33) == 33, "");
struct s_14010e990_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e990_35) == 16, "");
struct s_14010e990_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e990_36) == 40, "");
struct s_14010e990_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e990_37) == 156, "");
struct s_14010e990_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[48];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[112];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[168];
            uint32_t f0x160_32;
            uint8_t f0x164_8;
            uint8_t _pad_0x165[3];
            uint64_t f0x168_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[356];
            uint32_t f0x164_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e990_38) == 368, "");

struct s_14010e990_0;
struct s_14010e990_1;
struct s_14010e990_2;

void sub_14010e990(struct s_14010e990_0 *a1, struct s_14010e990_1 *a2, struct s_14010e990_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
