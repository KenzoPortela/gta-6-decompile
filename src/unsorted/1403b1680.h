#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403b1680_32 s_140031d50_1
#define s_1403b1680_33 s_14003b350_33
#define s_1403b1680_35 s_14000b810_32
#define s_1403b1680_38 s_14002eb40_36
#define s_1403b1680_39 s_140001440_34
#define s_1403b1680_41 s_14000b810_32
#define s_1403b1680_43 s_14002eb40_36

struct s_1403b1680_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t f0xcc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1680_0) == 205, "");
struct s_1403b1680_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1680_34) == 136, "");
struct s_1403b1680_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2752];
    uint16_t f0xac8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1680_36) == 2762, "");
struct s_1403b1680_37 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[29];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[98];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1680_37) == 184, "");
struct s_1403b1680_40 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1680_40) == 136, "");
struct s_1403b1680_42 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[29];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[98];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[224];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1680_42) == 412, "");
#define s_1403b1680_1 class_1462e68f0

struct s_1403b1680_0;
#define s_1403b1680_1 class_1462e68f0
struct class_1462e68f0;

uint64_t sub_1403b1680(struct s_1403b1680_0 *a1, struct s_1403b1680_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
