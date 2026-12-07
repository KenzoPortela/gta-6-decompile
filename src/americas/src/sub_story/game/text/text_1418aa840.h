#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418aa870_32 s_140001440_34
#define s_1418aa870_33 s_14055d480_35
#define s_1418aa870_34 s_14004a9e0_33

struct s_1418aa870_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[84];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[160];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[4];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[1];
    uint8_t f0x13d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa870_0) == 318, "");
struct s_1418aa870_35 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa870_35) == 16, "");

struct s_1418aa870_0;

extern uint64_t g_147c21ab0;

void sub_1418aa840(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
float sub_1418aa870(struct s_1418aa870_0 *a1);

#ifdef __cplusplus
}
#endif
