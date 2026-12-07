#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431f4940_32 s_1402a36a0_32
#define s_140b423b0_2 s_140425580_1

struct s_1431f4940_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[68];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint16_t f0x92_16;
    uint16_t f0x94_16;
    uint16_t f0x96_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f4940_0) == 152, "");

struct class_1463d7460;
struct s_140425580_1;
struct s_1431f4940_0;

void sub_1431f4940(struct s_1431f4940_0 *a1, struct s_140b423b0_2 *a2, struct class_1463d7460 *a3);

#ifdef __cplusplus
}
#endif
