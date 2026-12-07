#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc0860_0 s_1400095e0_32

struct s_140dc07c0_0 {
    uint8_t _pad_0x0[17508];
    uint32_t f0x4464_32;
    uint64_t f0x4468_64;
    uint8_t _pad_0x4470[16];
    uint8_t f0x4480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc07c0_0) == 17537, "");

struct class_1463c1d50;
struct s_140dc07c0_0;
struct s_1400095e0_32;

void sub_140dc07c0(struct s_140dc07c0_0 *a1, struct class_1463c1d50 *a2, uint64_t a3, void *a4);
void sub_140dc0860(struct s_140dc0860_0 *a1);

#ifdef __cplusplus
}
#endif
