#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14086c990_3 s_140003fc0_0
#define s_14086c990_33 s_140093020_32

struct s_14086c990_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c990_1) == 24, "");
struct s_14086c990_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c990_2) == 66, "");
struct s_14086c990_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[66];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c990_32) == 101, "");

struct s_14086c990_1;
struct s_14086c990_2;
struct s_140003fc0_0;

int8_t sub_14086c990(uint64_t a1, struct s_14086c990_1 *a2, struct s_14086c990_2 *a3, struct s_14086c990_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
