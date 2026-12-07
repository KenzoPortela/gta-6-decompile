#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141df3aa0_32 s_14018e5b0_0
#define s_141df3aa0_34 s_140001440_32
#define s_141df3aa0_35 s_140003c30_33
#define s_141df3aa0_36 s_140001440_32
#define s_141df3aa0_37 s_140001440_32
#define s_141df3aa0_38 s_140001440_32

struct s_141df3aa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2584];
    uint32_t f0xa28_32;
    uint8_t _pad_0xa2c[20];
    uint64_t f0xa40_64;
    uint8_t _pad_0xa48[116];
    union { uint32_t f0xabc_32; float f0xabc_f32; };
    union { uint32_t f0xac0_32; float f0xac0_f32; };
    uint8_t _pad_0xac4[36];
    uint8_t f0xae8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df3aa0_0) == 2793, "");
struct s_141df3aa0_39 {
    uint8_t _pad_0x0[5316];
    union { uint32_t f0x14c4_32; float f0x14c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df3aa0_39) == 5320, "");
#define s_141df3aa0_33 class_1465fb480

struct s_141df3aa0_0;

void sub_141df3aa0(struct s_141df3aa0_0 *a1);

#ifdef __cplusplus
}
#endif
