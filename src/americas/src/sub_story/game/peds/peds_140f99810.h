#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f998e0_34 s_14002cd70_0
#define s_140f998e0_32 s_140001440_32
#define s_140f998e0_35 s_140007210_32
#define s_140f998e0_36 s_140001440_32
#define s_140f99e20_0 s_140f99dd0_0
#define s_144e2d5a0_1 s_1400016d0_33

struct s_140f99b50_32 {
    uint8_t _pad_0x0[10128];
    union { uint32_t f0x2790_32; float f0x2790_f32; };
    uint32_t f0x2794_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f99b50_32) == 10136, "");
struct s_140f99dd0_0 {
    uint8_t _pad_0x0[10704];
    uint32_t f0x29d0_32;
    uint8_t f0x29d4_8;
    uint8_t _pad_0x29d5[3];
    uint32_t f0x29d8_32;
    uint32_t f0x29dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f99dd0_0) == 10720, "");
#define s_140f998e0_1 class_1462e6510
#define s_140f99b50_0 class_1462e6510
#define s_140f998e0_33 class_14653e240

#define s_140f998e0_1 class_1462e6510
struct class_1462e6510;
#define s_140f99b50_0 class_1462e6510
struct class_1462e6510;
struct s_140f99dd0_0;
struct s_140f99dd0_0;
struct s_1400016d0_33;

extern uint8_t g_1499a8130[];
extern uint32_t g_1499f72c8;
extern uint32_t g_1499f72cc;
extern uint32_t g_1499f72d8;
extern uint32_t g_1499f72dc;
extern uint32_t g_1499f72e0;
extern uint32_t g_1499f72e4;
extern uint8_t g_1499f72e8;
extern uint32_t g_1499f72ec;
extern uint32_t g_1499f72f0;
extern uint32_t g_1499f72f4;
extern uint32_t g_1499f72f8;

int8_t sub_140f99810(struct s_140f998e0_1 *a1);
void sub_140f998e0(void *a1, struct s_140f998e0_1 *a2, uint8_t a3);
void sub_140f99b50(struct s_140f99b50_0 *a1, uint128_t a2);
void sub_140f99dd0(struct s_140f99dd0_0 *a1, float a2, uint32_t a3);
uint128_t sub_140f99e20(struct s_140f99e20_0 *a1, uint32_t a2, uint32_t a3);
__regs_t sub_140f99ee0(struct s_144e2d5a0_1 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
