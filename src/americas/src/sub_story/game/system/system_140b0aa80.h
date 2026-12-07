#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b0ab70_32 s_14003aff0_32

struct s_140b0acc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0acc0_0) == 16, "");
struct s_140b0acc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0acc0_32) == 40, "");
struct s_140b0ad20_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[6];
            uint8_t f0x46_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[62];
            uint64_t f0x3e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0ad20_0) == 71, "");
struct s_140b0ad20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0ad20_32) == 16, "");
struct s_140b0ad20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0ad20_33) == 98, "");

struct class_1465e2180;
struct class_14667ac30;
struct s_140b0acc0_0;
struct s_140b0ad20_0;

void sub_140b0acc0(struct s_140b0acc0_0 *a1);
void sub_140b0ad20(struct s_140b0ad20_0 *a1);

#ifdef __cplusplus
}
#endif
