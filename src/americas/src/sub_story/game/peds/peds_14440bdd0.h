#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14440bdd0_32 s_140001440_32
#define s_14440bdd0_34 s_140388c80_32

struct s_14440bdd0_33 {
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[44];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14440bdd0_33) == 192, "");

struct s_14004dc20_0;

int32_t class_146610250__vf4(uint64_t a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
