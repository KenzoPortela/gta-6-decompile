#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bec7d0_0 s_1400016d0_33
#define s_141bec7d0_1 s_14002cd70_0
#define s_141bec7d0_33 s_14001b020_1
#define s_141bec960_32 s_140050480_35
#define s_141bec960_33 s_140014c20_0
#define s_141bec960_34 s_140395ba0_33

struct s_141bec960_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bec960_0) == 98, "");
#define s_141bec7d0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_14002cd70_0;
struct s_141bec960_0;

extern uint8_t g_149e497c8[];

void sub_141bec7d0(struct s_141bec7d0_0 *a1, struct s_141bec7d0_1 *a2);
void sub_141bec960(struct s_141bec960_0 *a1);

#ifdef __cplusplus
}
#endif
