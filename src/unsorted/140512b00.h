#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140512b00_1 s_1400016d0_33
#define s_140512b00_32 s_1401329f0_0
#define s_140512b00_33 s_1400027a0_34
#define s_140512b00_35 s_140007210_32
#define s_140512b00_36 s_1400019e0_34
#define s_140512df0_0 s_140004850_16

struct s_140512b00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[764];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140512b00_0) == 772, "");
struct s_140512b00_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[684];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[88];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[340];
    uint8_t f0x480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140512b00_2) == 1153, "");
struct s_140512b00_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[210];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140512b00_34) == 251, "");

struct s_140512b00_0;
struct s_1400016d0_33;
struct s_140512b00_2;
struct s_140004850_16;

extern uint32_t g_1477b35e4;
extern uint32_t g_1477b3754;

void sub_140512b00(struct s_140512b00_0 *a1, struct s_140512b00_1 *a2, struct s_140512b00_2 *a3, uint8_t a4);
int8_t sub_140512df0(struct s_140512df0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
