#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f17a0_33 s_1400016d0_33
#define s_1417f1750_0 s_140103a80_0
#define s_1417f17a0_1 s_14003d350_38
#define s_1417f17a0_32 s_140001440_34
#define s_1417f17a0_35 s_14015e250_0
#define s_1417f17a0_36 s_1400019e0_34
#define s_1417f17a0_37 s_14016e410_2

struct s_1417f17a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[144];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[56];
            uint8_t f0xfc_8;
            uint8_t _pad_0xfd[8];
            uint8_t f0x105_8;
            uint8_t f0x106_8;
            uint8_t _pad_0x107[5];
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint32_t f0x110_32;
            uint8_t _pad_0x114[4];
            uint64_t f0x118_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[268];
            uint64_t f0x10c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f17a0_0) == 288, "");
#define s_1417f17a0_34 class_1466cb1e0

struct s_140103a80_0;
struct s_1417f17a0_0;
struct s_14003d350_38;

void sub_1417f1750(struct s_1417f1750_0 *a1);
void sub_1417f17a0(struct s_1417f17a0_0 *a1, struct s_1417f17a0_1 *a2);

#ifdef __cplusplus
}
#endif
