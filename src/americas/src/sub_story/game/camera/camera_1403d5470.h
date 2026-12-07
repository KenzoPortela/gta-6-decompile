#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d5590_0 s_1402f0900_0
#define s_1402f0900_0 s_140038110_0

struct s_1403d5470_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5470_0) == 24, "");
struct s_1403d5470_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5470_1) == 32, "");
struct s_1403d55b0_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d55b0_0) == 10, "");
struct s_1403d55b0_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d55b0_1) == 16, "");
struct s_1403d55b0_32 {
    uint8_t _pad_0x0[10528];
    uint64_t f0x2920_64;
    uint16_t f0x2928_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d55b0_32) == 10538, "");

struct s_1403d5470_0;
struct s_1403d5470_1;
struct s_140038110_0;
struct s_1403d55b0_0;
struct s_1403d55b0_1;

struct s_1403d5470_0 *sub_1403d5470(struct s_1403d5470_0 *a1, struct s_1403d5470_1 *a2);
struct s_1403d5590_0 *sub_1403d5590(struct s_1403d5590_0 *a1);
struct s_1403d55b0_0 *sub_1403d55b0(struct s_1403d55b0_0 *a1, struct s_1403d55b0_1 *a2);

#ifdef __cplusplus
}
#endif
