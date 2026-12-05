#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140054ff0_0 s_140054f30_34
#define s_140054fc0_0 s_140054fa0_0
#define s_140054fc0_32 s_140054fa0_32
#define s_140054ff0_33 s_1400019e0_34

struct s_140054f30_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[104];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140054f30_0) == 400, "");
struct s_140054f30_32 {
    uint8_t _pad_0x0[193];
    uint8_t f0xc1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140054f30_32) == 194, "");
struct s_140054f30_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140054f30_33) == 40, "");
struct s_140054f30_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140054f30_34) == 49, "");
struct s_140054fa0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140054fa0_0) == 72, "");
struct s_140054fa0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[60];
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140054fa0_32) == 78, "");
struct s_140054ff0_32 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[36];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140054ff0_32) == 133, "");

struct s_140054f30_0;
struct s_140054fa0_0;
struct s_140054fa0_0;
struct s_140054f30_34;

extern uint8_t g_149f160c0[];
extern uint32_t g_149f160c4;
extern uint64_t g_149f160c8;
extern uint32_t g_149f36124;
extern uint8_t g_149f36128[];
extern uint32_t g_149f3612c;
extern uint8_t g_149f36130[];
extern v128_t g_149f36140;
extern uint32_t g_149f36150;

void sub_140054f30(struct s_140054f30_0 *a1);
int32_t sub_140054fa0(struct s_140054fa0_0 *a1);
void *sub_140054fc0(struct s_140054fc0_0 *a1, uint32_t a2);
void sub_140054ff0(struct s_140054ff0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
