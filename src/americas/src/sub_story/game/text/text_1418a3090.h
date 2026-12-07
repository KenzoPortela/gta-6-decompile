#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418a3090_0 s_1400016d0_33
#define s_1418a3090_1 s_1400095e0_32
#define s_1418a3090_32 s_140003fc0_0
#define s_1418a3090_33 s_1400012a0_0
#define s_1418a3090_35 s_14001b8c0_0

struct s_1418a3090_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[59];
    uint8_t f0x9b_8;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[121];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a3090_34) == 286, "");

struct s_1400016d0_33;
struct s_1400095e0_32;

extern uint32_t g_148968208;
extern uint8_t g_148d339d0[];

int32_t sub_1418a3090(struct s_1418a3090_0 *a1, struct s_1418a3090_1 *a2, uint8_t a3);
float sub_1418a3990(void);

#ifdef __cplusplus
}
#endif
