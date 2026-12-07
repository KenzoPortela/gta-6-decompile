#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401e85f0_33 s_140004220_32
#define s_1401e85f0_34 s_1400095e0_32
#define s_1401e85f0_35 s_140001000_32

struct s_1401e85f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[52];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[60];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e85f0_0) == 160, "");
#define s_1401e85f0_32 class_1463e5de0

struct s_1401e85f0_0;

extern uint64_t g_149e40700;
extern uint8_t g_149e40720[];
extern uint64_t g_149e40728;

uint128_t sub_1401e85f0(struct s_1401e85f0_0 *a1);

#ifdef __cplusplus
}
#endif
