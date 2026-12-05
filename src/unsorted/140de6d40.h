#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de6d40_3 s_14017e820_32
#define s_140de6d40_32 s_14017e820_32
#define s_140de6d40_34 s_14017e820_32
#define s_140de7130_1 s_140652cf0_32
#define s_140de6d40_33 s_1401bbfd0_0
#define s_140de6d40_35 s_1401bbfd0_0

struct s_140de6d40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de6d40_0) == 229, "");
#define s_140de7130_0 class_14667bd60

struct class_14667bd60;
struct s_140de6d40_0;
struct s_14017e820_32;
struct s_140652cf0_32;

int8_t sub_140de6d40(struct s_140de6d40_0 *a1, uint64_t a2, uint64_t a3, struct s_140de6d40_3 *a4, uint64_t a5);
void sub_140de7130(struct class_14667bd60 *a1, struct s_140de7130_1 *a2);

#ifdef __cplusplus
}
#endif
