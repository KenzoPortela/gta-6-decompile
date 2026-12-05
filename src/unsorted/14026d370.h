#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026d520_1 s_14007c4d0_32
#define s_14026d730_0 s_140094bc0_1

struct s_14026d370_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint32_t f0x2_32;
            uint16_t f0x6_16;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026d370_0) == 29, "");
struct s_14026d4b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026d4b0_0) == 29, "");
struct s_14026d4b0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026d4b0_1) == 60, "");
struct s_14026d520_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026d520_0) == 60, "");
struct s_14026d520_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026d520_2) == 60, "");
struct s_14026d520_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026d520_32) == 48, "");

struct s_14026d370_0;
struct s_14026d4b0_0;
struct s_14026d4b0_1;
struct s_14026d520_0;
struct s_14007c4d0_32;
struct s_14026d520_2;
struct s_140094bc0_1;

uint128_t sub_14026d370(struct s_14026d370_0 *a1, struct s_14026d520_1 *a2, struct s_14026d4b0_0 *a3);
uint128_t sub_14026d4b0(struct s_14026d4b0_0 *a1, struct s_14026d4b0_1 *a2, uint8_t a3);
void sub_14026d520(struct s_14026d520_0 *a1, struct s_14026d520_1 *a2, struct s_14026d520_2 *a3);
void sub_14026d730(struct s_14026d730_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
