#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403553c0_0 s_1400044d0_32
#define s_1403553c0_32 s_140001550_32
#define s_1403553c0_33 s_140003a10_33
#define s_1403553c0_35 s_140096f50_45
#define s_1403553c0_36 s_1400095a0_32

struct s_1403553c0_34 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403553c0_34) == 172, "");
struct s_1403553c0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403553c0_37) == 16, "");
struct s_1403553c0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403553c0_38) == 40, "");
struct s_1403553c0_39 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403553c0_39) == 156, "");

struct s_1400044d0_32;

extern uint8_t g_149095adc[];
extern uint8_t g_149095ae0[];
extern uint32_t g_149095af8;

int8_t sub_1403553c0(struct s_1403553c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
