#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446901e0_0 s_140439100_0
#define s_1446901e0_32 s_14001cf20_0
#define s_1446901e0_33 s_140001440_32
#define s_1446901e0_34 s_1403e6e60_35
#define s_1446901e0_36 s_140001440_32

struct s_1446901e0_35 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446901e0_35) == 2288, "");

struct class_14665a4f0;

extern uint32_t g_14a950920;
extern uint32_t g_14a950998;

int8_t sub_1446901e0(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
