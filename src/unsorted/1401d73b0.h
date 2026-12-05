#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401d73b0_2 s_140001550_33

struct s_1401d73b0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[162];
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d73b0_1) == 218, "");

struct class_14646f330;
struct s_1401d73b0_1;
struct s_140001550_33;

void sub_1401d73b0(struct class_14646f330 *a1, struct s_1401d73b0_1 *a2, struct s_1401d73b0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
