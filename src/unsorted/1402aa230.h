#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402aa230_2 s_1402a9c50_2
#define s_1402aa230_33 s_140096f50_53

struct s_1402aa230_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[146];
    uint16_t f0x112_16;
    uint8_t _pad_0x114[204];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aa230_0) == 484, "");
struct s_1402aa230_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aa230_1) == 16, "");
struct s_1402aa230_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aa230_32) == 72, "");

struct s_1402aa230_0;
struct s_1402aa230_1;
struct s_1402a9c50_2;

void sub_1402aa230(struct s_1402aa230_0 *a1, struct s_1402aa230_1 *a2, struct s_1402aa230_2 *a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
