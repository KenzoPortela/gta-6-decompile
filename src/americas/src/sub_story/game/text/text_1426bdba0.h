#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426bdba0_2 s_140886cc0_0
#define s_1426bdba0_3 s_14003d350_38
#define s_1426bdba0_32 s_14000bb80_33
#define s_1426bdba0_34 s_140001440_32
#define s_1426bdba0_35 s_140081a30_32
#define s_1426bdba0_36 s_1400019e0_34
#define s_1426bdba0_37 s_140001440_34

struct s_1426bdba0_1 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[24];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[11];
    uint8_t f0xe3_8;
    uint8_t _pad_0xe4[52];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426bdba0_1) == 284, "");
struct s_1426bdba0_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[80];
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426bdba0_33) == 128, "");

struct class_14628f0c0;
struct class_1463b7370;
struct s_140886cc0_0;
struct s_14003d350_38;


#ifdef __cplusplus
}
#endif
