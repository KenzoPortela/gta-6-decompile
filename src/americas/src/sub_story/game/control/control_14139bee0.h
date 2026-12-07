#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14139bef0_32 s_14002cd70_0
#define s_14139bef0_33 s_140388ac0_34
#define s_14139bef0_34 s_1400b2080_32

struct s_14139bef0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139bef0_0) == 114, "");

struct s_14139bef0_0;

void sub_14139bee0(struct s_14139bef0_0 *a1, uint32_t a2);
void sub_14139bef0(struct s_14139bef0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
