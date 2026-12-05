#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e1d800_1 s_1400044d0_32
#define s_140e1d800_34 s_1400778c0_32

struct s_140e1d800_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[204];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[1272];
    uint64_t f0x5f4_64;
    uint32_t f0x5fc_32;
    uint32_t f0x600_32;
    uint8_t _pad_0x604[1];
    uint8_t f0x605_8;
    uint8_t _pad_0x606[2];
    uint64_t f0x608_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d800_32) == 1552, "");
struct s_140e1d800_33 {
    uint8_t _pad_0x0[1541];
    uint8_t f0x605_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d800_33) == 1542, "");

struct s_1400044d0_32;

float sub_140e1d800(void *a1, struct s_140e1d800_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
