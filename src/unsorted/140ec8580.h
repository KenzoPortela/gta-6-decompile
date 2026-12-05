#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec8580_32 s_140001440_32
#define s_140ec8580_33 s_1400ce820_33
#define s_140ec8580_34 s_140001440_32
#define s_140ec8580_36 s_140001440_32
#define s_140ec8580_37 s_14056acb0_35
#define s_140ec8580_38 s_140001440_32
#define s_140ec8580_39 s_140001440_32
#define s_140ec8580_41 s_14002d130_34

struct s_140ec8580_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[247];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec8580_35) == 268, "");
struct s_140ec8580_40 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec8580_40) == 64, "");

struct class_1465a9830;

extern uint8_t g_1499fa138[];
extern uint8_t g_1499fa144;
extern uint8_t g_1499fa3a8[];
extern uint8_t g_1499fa3b4;

int32_t sub_140ec8700(uint8_t a1, uint32_t a2);
int8_t sub_140ec8710(uint32_t a1, uint32_t a2);
int8_t sub_140ec8730(struct class_1465a9830 *a1);

#ifdef __cplusplus
}
#endif
