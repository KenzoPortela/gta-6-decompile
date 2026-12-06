#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408cf780_34 s_140031a00_0
#define s_1408cf780_37 s_14016a970_34

struct s_1408cf780_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf780_1) == 33, "");
struct s_1408cf780_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf780_32) == 152, "");
struct s_1408cf780_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf780_33) == 33, "");
struct s_1408cf780_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf780_35) == 72, "");
struct s_1408cf780_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf780_36) == 72, "");

struct s_1408cf780_1;

uint64_t sub_1408cf780(void *a1, struct s_1408cf780_1 *a2);

#ifdef __cplusplus
}
#endif
