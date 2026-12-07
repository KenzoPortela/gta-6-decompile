#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dd3590_1 s_1400016d0_33
#define s_141dd3940_0 s_140c10c20_0
#define s_141dd3b10_33 s_140c10c20_0
#define s_141dd3880_0 s_1414e9810_0
#define s_141dd3880_1 s_1400095e0_32
#define s_141dd3940_1 s_1400095e0_32

struct s_141dd3b10_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd3b10_32) == 80, "");
#define s_141dd36a0_1 class_146384d40
#define s_141dd3b10_0 class_146384d40

struct class_146384d40;
struct s_1400016d0_33;
struct s_1414e9810_0;
struct s_1400095e0_32;
struct s_140c10c20_0;
struct s_1400095e0_32;

extern const uint8_t g_146384d40[];

struct s_141dd3880_0 *sub_141dd3880(struct s_141dd3880_0 *a1, struct s_141dd3880_1 *a2);
void sub_141dd3940(struct s_141dd3940_0 *a1, struct s_141dd3940_1 *a2);

#ifdef __cplusplus
}
#endif
