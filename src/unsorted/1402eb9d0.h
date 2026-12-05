#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402eb9d0_3 s_1400016d0_33
#define s_1402eb9d0_32 s_1400016d0_33
#define s_1402eb9d0_1 s_140001550_33
#define s_1402eb9d0_34 s_1400065c0_32
#define s_1402eb9d0_35 s_140001440_34
#define s_1402eb9d0_36 s_1400cacd0_33
#define s_1402eb9d0_37 s_14005feb0_0
#define s_1402eb9d0_38 s_140001440_32
#define s_1402eb9d0_39 s_140001440_32
#define s_1402eb9d0_40 s_140001440_32
#define s_1402eb9d0_41 s_140082570_33
#define s_1402eb9d0_42 s_1400b3230_40
#define s_1402eb9d0_44 s_14005feb0_0
#define s_1402eb9d0_45 s_140001440_32
#define s_1402eb9d0_46 s_1400019e0_34
#define s_1402eb9d0_47 s_1400056a0_0
#define s_1402eb9d0_48 s_1400065c0_32

struct s_1402eb9d0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eb9d0_33) == 2208, "");
struct s_1402eb9d0_43 {
    uint8_t _pad_0x0[3156];
    uint32_t f0xc54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eb9d0_43) == 3160, "");

struct s_140001550_33;
struct s_1400016d0_33;

extern uint8_t g_147b942f8[];

uint64_t sub_1402eb9d0(uint64_t a1, struct s_1402eb9d0_1 *a2, void *a3, struct s_1402eb9d0_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
