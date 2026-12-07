#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ae9890_1 s_140628070_32
#define s_140628070_32 s_140001440_32

struct s_140ae9890_2 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[88];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[672];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
    uint8_t _pad_0x3b8[20];
    uint32_t f0x3cc_32;
    uint8_t _pad_0x3d0[12];
    uint64_t f0x3dc_64;
    uint8_t _pad_0x3e4[92];
    union { uint32_t f0x440_32; float f0x440_f32; };
    uint8_t _pad_0x444[48];
    uint32_t f0x474_32;
    uint8_t _pad_0x478[25];
    uint8_t f0x491_8;
    uint8_t _pad_0x492[4];
    uint8_t f0x496_8;
    uint8_t _pad_0x497[109];
    uint32_t f0x504_32;
    uint8_t _pad_0x508[8];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9890_2) == 1300, "");
struct s_140ae9890_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9890_32) == 72, "");
#define s_140ae9890_0 class_1465cec30

#define s_140ae9890_0 class_1465cec30
struct class_1465cec30;
struct s_140001440_32;
struct s_140ae9890_2;

int8_t sub_140ae9890(struct s_140ae9890_0 *a1, struct s_140ae9890_1 *a2, struct s_140ae9890_2 *a3);

#ifdef __cplusplus
}
#endif
