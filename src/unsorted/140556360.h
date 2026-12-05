#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140556360_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[216];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[21];
    uint8_t f0x15d_8;
    uint8_t _pad_0x15e[50];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[3];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[120];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556360_1) == 536, "");
struct s_140556360_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[112];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556360_32) == 137, "");
struct s_140556360_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[296];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556360_33) == 401, "");

struct s_140556360_1;

uint64_t sub_140556360(void *a1, struct s_140556360_1 *a2);

#ifdef __cplusplus
}
#endif
