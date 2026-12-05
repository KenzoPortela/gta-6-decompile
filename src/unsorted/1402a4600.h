#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a4600_35 s_140188910_0
#define s_1402a4600_37 s_1402a4600_36

struct s_1402a4600_2 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[51];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[5];
    uint8_t f0x10d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4600_2) == 270, "");
struct s_1402a4600_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[14];
    uint8_t f0x10e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4600_32) == 271, "");
struct s_1402a4600_33 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[36];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4600_33) == 70, "");
struct s_1402a4600_34 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[256];
    uint8_t f0x168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4600_34) == 361, "");
struct s_1402a4600_36 {
    uint8_t _pad_0x0[360];
    uint8_t f0x168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4600_36) == 361, "");
#define s_1402a4600_0 class_14646f9d0

struct class_14646f9d0;
struct s_1402a4600_2;

uint64_t sub_1402a4600(struct class_14646f9d0 *a1, void *a2, struct s_1402a4600_2 *a3, int32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
