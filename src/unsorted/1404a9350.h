#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a9350_33 s_140244da0_34

struct s_1404a9350_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9350_32) == 7864, "");
struct s_1404a9350_34 {
    uint8_t _pad_0x0[52];
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[16];
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9350_34) == 92, "");

struct class_1461efe00;

void sub_1404a9350(struct class_1461efe00 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
