#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b39840_2 s_140004430_0
#define s_140b39840_32 s_140001550_32
#define s_140b39840_33 s_140003a10_33
#define s_140b39840_34 s_1400313f0_36
#define s_140b39840_35 s_140003a10_33
#define s_140b39840_36 s_140003a10_33
#define s_140b39840_37 s_140003a10_33
#define s_140b39840_38 s_140003a10_33
#define s_140b39840_39 s_14002eb40_36
#define s_140b39840_40 s_140003a10_33
#define s_140b39840_41 s_140003a10_33
#define s_140b39840_43 s_14002eb40_36
#define s_140b39840_44 s_140003a10_33
#define s_140b39840_45 s_140003a10_33

struct s_140b39840_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39840_0) == 96, "");
struct s_140b39840_42 {
    uint8_t _pad_0x0[40104];
    uint64_t f0x9ca8_64;
    uint8_t _pad_0x9cb0[96];
    uint8_t f0x9d10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39840_42) == 40209, "");

struct s_140b39840_0;
struct s_140004430_0;

extern uint64_t g_1476667b8;
extern uint8_t g_1476667c0[];
extern uint16_t g_1476667e0;
extern uint16_t g_1476667e2;
extern uint16_t g_1476667e6;
extern uint16_t g_1476667e8;
extern uint16_t g_1476667ea;
extern uint16_t g_1476667ee;
extern uint16_t g_1476667f0;

void sub_140b39840(struct s_140b39840_0 *a1, uint32_t a2, struct s_140b39840_2 *a3);

#ifdef __cplusplus
}
#endif
