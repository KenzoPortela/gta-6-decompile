#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14028b800_0 s_1400016d0_33
#define s_14028b800_34 s_1400016d0_33
#define s_14028b800_37 s_14002cd70_0
#define s_14028b800_32 s_140001550_32
#define s_14028b800_36 s_1400778c0_32
#define s_14028b800_38 s_14025d7f0_35
#define s_14028b800_40 s_14006a130_0
#define s_14028b800_41 s_140001550_33

struct s_14028b800_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[2032];
    uint8_t f0xef8_8;
    uint8_t _pad_0xef9[423];
    union { uint32_t f0x10a0_32; float f0x10a0_f32; };
    union { uint32_t f0x10a4_32; float f0x10a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028b800_33) == 4264, "");
struct s_14028b800_35 {
    uint8_t _pad_0x0[1480];
    uint8_t f0x5c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028b800_35) == 1481, "");
struct s_14028b800_39 {
    uint8_t _pad_0x0[664];
    uint8_t f0x298_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028b800_39) == 665, "");

struct s_1400016d0_33;

extern v128_t g_148ef7d60;
extern uint32_t g_148ef7d70;

int8_t sub_14028b800(struct s_14028b800_0 *a1, float a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
