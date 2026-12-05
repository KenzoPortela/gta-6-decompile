#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14042aa20_32 {
    uint8_t _pad_0x0[44];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[10];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[44];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042aa20_32) == 160, "");
#define s_14042aa20_0 class_1466854c0
#define s_14042a950_0 class_146685fb0

struct class_1463cda20;
struct class_1463cda50;
struct class_146687200;

extern const uint8_t g_1463cda20[];
extern const uint8_t g_1463cda50[];

void sub_14042a940(struct class_146687200 *a1, void *a2);
void sub_14042a950(struct class_146687200 *a1);
void sub_14042a9c0(struct class_146687200 *a1, void *a2);
void sub_14042aa20(struct class_146687200 *a1, void *a2);

#ifdef __cplusplus
}
#endif
