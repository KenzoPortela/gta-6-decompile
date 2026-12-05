#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d7ca0_36 s_140003fc0_36
#define s_1405d7ca0_37 s_140002320_36
#define s_1405d7ca0_38 s_1400095a0_32
#define s_1405d7ca0_41 s_14010e990_37

struct s_1405d7ca0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7ca0_0) == 24, "");
struct s_1405d7ca0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7ca0_32) == 40, "");
struct s_1405d7ca0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7ca0_33) == 48, "");
struct s_1405d7ca0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7ca0_34) == 72, "");
struct s_1405d7ca0_35 {
    uint8_t _pad_0x0[808];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[344];
    uint8_t f0x484_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7ca0_35) == 1157, "");
struct s_1405d7ca0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7ca0_39) == 341, "");
struct s_1405d7ca0_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7ca0_40) == 40, "");

struct s_1405d7ca0_0;

int8_t sub_1405d7ca0(struct s_1405d7ca0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
