#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403a9da0_33 s_140003730_35

struct s_1403a9da0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[776];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[1864];
    uint64_t f0xa60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9da0_0) == 2664, "");
struct s_1403a9da0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9da0_32) == 66, "");
struct s_1403a9fa0_1 {
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9fa0_1) == 36, "");

struct s_1403a9da0_0;
struct s_1403a9fa0_1;

void sub_1403a9da0(struct s_1403a9da0_0 *a1);
void sub_1403a9fa0(uint16_t a1, struct s_1403a9fa0_1 *a2);

#ifdef __cplusplus
}
#endif
