#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14049d1a0_0 s_140070be0_32
#define s_14049d1a0_32 s_140070be0_33
#define s_14049d1a0_34 s_1402dd990_39
#define s_14049d1a0_37 s_14003aff0_32
#define s_14049d1a0_40 s_14003aff0_32

struct s_14049d1a0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[63];
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d1a0_1) == 76, "");
struct s_14049d1a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d1a0_33) == 40, "");
struct s_14049d1a0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d1a0_35) == 44, "");
struct s_14049d1a0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d1a0_36) == 24, "");
struct s_14049d1a0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d1a0_38) == 44, "");
struct s_14049d1a0_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d1a0_39) == 24, "");

struct s_140070be0_32;
struct s_14049d1a0_1;

void sub_14049d1a0(struct s_14049d1a0_0 *a1, struct s_14049d1a0_1 *a2);

#ifdef __cplusplus
}
#endif
