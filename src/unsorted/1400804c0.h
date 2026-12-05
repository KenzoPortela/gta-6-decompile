#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140080650_1 s_1400016d0_33
#define s_140080650_2 s_1400016d0_33
#define s_140080650_34 s_140001440_34

struct s_140080650_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080650_0) == 2, "");
struct s_140080650_32 {
    uint8_t _pad_0x0[476];
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080650_32) == 480, "");
struct s_140080650_33 {
    uint8_t _pad_0x0[1636];
    uint32_t f0x664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080650_33) == 1640, "");
#define s_1400804c0_0 class_1462ea990

#define s_1400804c0_0 class_1462ea990
struct class_1462ea990;
struct s_140080650_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_14a943dbc;
extern uint32_t g_14a943dcc;
extern uint32_t g_14a943dd0;

float sub_1400804c0(struct s_1400804c0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4);
uint64_t sub_140080650(struct s_140080650_0 *a1, struct s_140080650_1 *a2, struct s_140080650_2 *a3);

#ifdef __cplusplus
}
#endif
