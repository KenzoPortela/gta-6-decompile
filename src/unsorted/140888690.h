#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140888690_32 s_140088f00_0
#define s_140888690_33 s_140088f00_0
#define s_140888a90_1 s_14003d350_38
#define s_140888a90_32 s_1400019e0_34

struct s_140888a90_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888a90_0) == 16, "");

struct s_140888a90_0;
struct s_14003d350_38;

extern uint32_t g_14a01e500;

void sub_140888690(void *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8);
float sub_140888a80(void *a1, float a2);
void sub_140888a90(struct s_140888a90_0 *a1, struct s_140888a90_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
