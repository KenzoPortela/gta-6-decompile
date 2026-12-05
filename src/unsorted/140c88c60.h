#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c88c60_32 s_140001550_32
#define s_140c88c60_33 s_140003a10_33
#define s_140c88c60_34 s_140003a10_33

struct s_140c88c60_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[6];
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t _pad_0x30[1];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[190];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[8];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c88c60_0) == 280, "");

struct s_140c88c60_0;

extern uint8_t g_148f08d20[];
extern uint8_t g_148f09fe8[];

void sub_140c88c60(struct s_140c88c60_0 *a1, uint64_t a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
