#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c11710_1 s_1400016d0_33
#define s_140c11710_0 s_140be1380_0
#define s_140c11710_32 s_140001440_34
#define s_140c11710_34 s_1400019e0_34
#define s_140c11710_35 s_1400019e0_34
#define s_140c11710_36 s_140001440_34
#define s_140c11710_38 s_14000b5b0_33
#define s_140c11710_39 s_140c11710_37

struct s_140c11710_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[48];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11710_33) == 192, "");
struct s_140c11710_37 {
    uint8_t _pad_0x0[1410];
    uint8_t f0x582_8;
    uint8_t _pad_0x583[1];
    uint32_t f0x584_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11710_37) == 1416, "");

struct s_140be1380_0;
struct s_1400016d0_33;

uint64_t sub_140c11710(struct s_140c11710_0 *a1, struct s_140c11710_1 *a2);

#ifdef __cplusplus
}
#endif
