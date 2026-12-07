#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141471d30_32 s_140001550_32
#define s_141471d30_34 s_140003a10_33

struct s_141471d30_33 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141471d30_33) == 48, "");

extern uint8_t g_149e8d7d4[];
extern uint8_t g_14a9ed7e0[];
extern uint64_t g_14ab76e30;

void sub_141471d30(void *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
