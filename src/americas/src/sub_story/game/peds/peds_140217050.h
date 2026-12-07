#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140217050_1 s_14002dec0_36
#define s_140217050_2 s_140057c80_38
#define s_140217050_3 s_1402018a0_1
#define s_140217050_33 s_1400262f0_0
#define s_140217050_35 s_1400c87d0_33
#define s_140217050_36 s_140003c30_33
#define s_140217050_37 s_140050480_35
#define s_140217050_38 s_140003730_35
#define s_140217050_39 s_140057c80_38
#define s_140217050_40 s_140040480_32
#define s_140217050_42 s_1400095e0_32

struct s_140217050_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217050_32) == 138, "");
struct s_140217050_34 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217050_34) == 36, "");
struct s_140217050_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217050_41) == 16, "");

struct s_14002dec0_36;
struct s_140057c80_38;
struct s_1402018a0_1;

extern uint64_t g_14a952388;

uint64_t class_1465d81b0__vf1(uint64_t a1, struct s_140217050_1 *a2, struct s_140217050_2 *a3, struct s_140217050_3 *a4);

#ifdef __cplusplus
}
#endif
