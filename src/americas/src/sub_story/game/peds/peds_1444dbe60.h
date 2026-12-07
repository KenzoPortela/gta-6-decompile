#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444dbe60_32 s_140001550_32
#define s_1444dbe60_33 s_140003a10_33
#define s_1444dbe60_34 s_140003fc0_33
#define s_1444dbe60_35 s_140001440_32
#define s_1444dbe60_36 s_140007210_32

struct s_1444dbe60_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[1];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444dbe60_1) == 104, "");
#define s_1444dbe60_37 class_146628a10
#define s_1444dbe60_38 class_146628a10

struct s_1444dbe60_1;

void sub_1444dbe60(void *a1, struct s_1444dbe60_1 *a2);

#ifdef __cplusplus
}
#endif
