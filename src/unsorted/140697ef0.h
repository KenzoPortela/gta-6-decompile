#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140697ef0_34 s_1402d7080_32
#define s_140697ef0_35 s_140001440_34
#define s_140698040_32 s_14005bce0_47

struct s_140697ef0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140697ef0_0) == 72, "");
struct s_140697ef0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140697ef0_32) == 40, "");
struct s_140697ef0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140697ef0_33) == 48, "");
struct s_140698040_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140698040_0) == 73, "");

struct s_140697ef0_0;
struct s_140698040_0;

int32_t sub_140697ef0(struct s_140697ef0_0 *a1);
void sub_140698040(struct s_140698040_0 *a1);

#ifdef __cplusplus
}
#endif
