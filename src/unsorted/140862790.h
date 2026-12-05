#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140862790_35 s_140004430_0
#define s_140862790_32 s_140001550_32
#define s_140862790_33 s_140003a10_33

struct s_140862790_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862790_0) == 24, "");
struct s_140862790_34 {
    uint8_t _pad_0x0[2544];
    uint64_t f0x9f0_64;
    uint8_t f0x9f8_8;
    uint8_t _pad_0x9f9[2223];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862790_34) == 4784, "");
struct s_140862790_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[10];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862790_36) == 72, "");

struct s_140862790_0;

void sub_140862790(struct s_140862790_0 *a1);

#ifdef __cplusplus
}
#endif
