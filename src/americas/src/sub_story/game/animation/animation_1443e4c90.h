#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443e4c90_32 s_1400dddc0_37

struct s_1443e4c90_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e4c90_1) == 88, "");
struct s_1443e4c90_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[300];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e4c90_33) == 324, "");

struct class_146621c10;
struct s_1443e4c90_1;


#ifdef __cplusplus
}
#endif
