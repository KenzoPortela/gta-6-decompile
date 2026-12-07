#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409eb7c0_32 s_140001440_32
#define s_1409eb7c0_35 s_140001440_32
#define s_1409eb7c0_36 s_140001440_32

struct s_1409eb7c0_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[108];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[192];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[1580];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[5928];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb7c0_33) == 7864, "");
struct s_1409eb7c0_34 {
    uint8_t _pad_0x0[1152];
    uint8_t f0x480_8;
    uint8_t f0x481_8;
    uint8_t f0x482_8;
    uint8_t f0x483_8;
    uint8_t _pad_0x484[108];
    uint32_t f0x4f0_32;
    uint8_t _pad_0x4f4[4];
    uint64_t f0x4f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb7c0_34) == 1280, "");
#define s_1409eb7c0_0 class_1466a5990

#define s_1409eb7c0_0 class_1466a5990
struct class_1466a5990;

int8_t sub_1409eb7b0(struct s_1409eb7c0_0 *a1);
int8_t sub_1409eb7c0(struct s_1409eb7c0_0 *a1);

#ifdef __cplusplus
}
#endif
