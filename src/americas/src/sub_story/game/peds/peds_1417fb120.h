#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fb120_1 s_140001440_32
#define s_1417fb120_33 s_140120140_32
#define s_1417fb120_34 s_1411f4b10_35
#define s_1417fb2f0_0 s_14162b0f0_0
#define s_1417fb2f0_33 s_140483e60_37

struct s_1417fb120_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[135];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[4431];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[1060];
    uint32_t f0x1614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fb120_32) == 5656, "");
struct s_1417fb2f0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fb2f0_32) == 4592, "");

struct s_140001440_32;
struct s_14162b0f0_0;

uint64_t class_1463547a0__vf12(uint64_t a1, struct s_1417fb120_1 *a2);
void sub_1417fb2f0(struct s_1417fb2f0_0 *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
