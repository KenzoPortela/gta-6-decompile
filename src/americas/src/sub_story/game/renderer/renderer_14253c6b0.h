#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253c6b0_45 s_14002ca80_1
#define s_14253c6b0_1 s_14251b510_1
#define s_14253c6b0_2 s_14251b510_33
#define s_14253c6b0_32 s_1400095a0_32
#define s_14253c6b0_36 s_14010e990_37
#define s_14253c6b0_37 s_14006ba10_33
#define s_14253c6b0_38 s_1401416f0_33
#define s_14253c6b0_40 s_140115030_32
#define s_14253c6b0_43 s_140014c20_0

struct s_14253c6b0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[136];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c6b0_0) == 244, "");
struct s_14253c6b0_33 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c6b0_33) == 376, "");
struct s_14253c6b0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c6b0_34) == 16, "");
struct s_14253c6b0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c6b0_35) == 40, "");
struct s_14253c6b0_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c6b0_39) == 48, "");
struct s_14253c6b0_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c6b0_41) == 48, "");
struct s_14253c6b0_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c6b0_42) == 24, "");
#define s_14253c6b0_44 class_146208640

struct s_14253c6b0_0;
struct s_14251b510_1;
struct s_14251b510_33;

int8_t sub_14253c6b0(struct s_14253c6b0_0 *a1, struct s_14253c6b0_1 *a2, struct s_14253c6b0_2 *a3);

#ifdef __cplusplus
}
#endif
