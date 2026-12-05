#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405b62e0_34 s_1402d7080_32
#define s_1405b62e0_35 s_140001440_34

struct s_1405b62e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b62e0_0) == 64, "");
struct s_1405b62e0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b62e0_32) == 40, "");
struct s_1405b62e0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b62e0_33) == 48, "");
struct s_1405b62e0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[204];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b62e0_36) == 232, "");
struct s_1405b62e0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[192];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b62e0_37) == 232, "");
struct s_1405b62e0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[204];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b62e0_38) == 224, "");
struct s_1405b62e0_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b62e0_39) == 232, "");

struct s_1405b62e0_0;

int32_t sub_1405b62e0(struct s_1405b62e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
