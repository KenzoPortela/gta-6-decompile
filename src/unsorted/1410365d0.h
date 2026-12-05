#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141036730_0 s_1400016d0_33
#define s_1410365d0_32 s_14006e770_32
#define s_1410365d0_33 s_140001440_34
#define s_1410365d0_34 s_140652a90_0
#define s_141036730_1 s_1400ca9a0_35
#define s_141036730_33 s_1400b3140_34
#define s_141036730_36 s_1400065c0_32
#define s_141036730_38 s_14000a5e0_0
#define s_141036730_39 s_140051d40_34

struct s_1410365d0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410365d0_1) == 24, "");
struct s_141036730_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036730_32) == 4272, "");
struct s_141036730_34 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036730_34) == 4304, "");
struct s_141036730_35 {
    uint8_t _pad_0x0[5564];
    uint8_t f0x15bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036730_35) == 5565, "");
struct s_141036730_37 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036730_37) == 4336, "");

struct class_1464cb930;
struct s_1410365d0_1;
struct s_1400016d0_33;
struct s_1400ca9a0_35;

int32_t sub_141036730(struct s_141036730_0 *a1, struct s_141036730_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
