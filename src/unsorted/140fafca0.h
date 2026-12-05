#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fafce0_33 s_140fafce0_32
#define s_140fafce0_34 s_140fafce0_32

struct s_140fafca0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[304];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[136];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fafca0_0) == 524, "");
struct s_140fafce0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[64];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[48];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[140];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[4];
    uint8_t f0x15c_8;
    uint8_t f0x15d_8;
    uint8_t _pad_0x15e[1];
    uint8_t f0x15f_8;
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fafce0_0) == 353, "");
struct s_140fafce0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fafce0_32) == 121, "");

struct s_140fafca0_0;
struct s_140fafce0_0;

void sub_140fafca0(struct s_140fafca0_0 *a1);
void sub_140fafce0(struct s_140fafce0_0 *a1);

#ifdef __cplusplus
}
#endif
