#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408a5cc0_32 s_140001550_33
#define s_1408a5cc0_33 s_1400095e0_32
#define s_1408a5cc0_34 s_1406e8cd0_34
#define s_1408a5de0_34 s_1400044d0_16
#define s_1408a5de0_35 s_1400044d0_16
#define s_1408a5de0_36 s_140001440_32
#define s_1408a5de0_37 s_14003aff0_32
#define s_1408a5de0_38 s_1400c0460_34

struct s_1408a5cc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5cc0_0) == 33, "");
struct s_1408a5de0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5de0_0) == 37, "");
struct s_1408a5de0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5de0_32) == 40, "");
struct s_1408a5de0_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[126];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5de0_33) == 172, "");

struct s_1408a5cc0_0;
struct s_1408a5de0_0;

extern uint32_t g_1492e1a7c;

void sub_1408a5cc0(struct s_1408a5cc0_0 *a1);
void sub_1408a5de0(struct s_1408a5de0_0 *a1);

#ifdef __cplusplus
}
#endif
