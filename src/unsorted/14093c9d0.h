#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14093c9d0_34 s_14002eb40_36

struct s_14093c9d0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[5];
    uint8_t f0x27_8;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c9d0_32) == 45, "");
struct s_14093c9d0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[28];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c9d0_33) == 110, "");
#define s_14093c9d0_0 class_14667a960

struct class_14667a960;

uint64_t sub_14093c9d0(struct class_14667a960 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint16_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
