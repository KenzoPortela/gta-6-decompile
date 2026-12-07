#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ce9900_0 s_14023cbc0_0
#define s_140ce9900_1 s_14023dde0_0

struct s_140ce98c0_2 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2];
    uint8_t f0x13_8;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce98c0_2) == 28, "");

struct s_140ce98c0_2;
struct s_14023cbc0_0;
struct s_14023dde0_0;

void sub_140ce98c0(struct s_140ce9900_0 *a1, struct s_140ce9900_1 *a2, struct s_140ce98c0_2 *a3);

#ifdef __cplusplus
}
#endif
