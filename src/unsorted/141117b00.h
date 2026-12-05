#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141117b00_1 s_140006d10_37

struct s_141117b00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[119];
    uint64_t f0x88_64;
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[8];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[40];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117b00_0) == 289, "");

struct s_141117b00_0;
struct s_140006d10_37;

extern uint64_t g_14877de50;
extern uint16_t g_14877de58;
extern uint16_t g_14877de60;
extern uint64_t g_14877de68;
extern uint16_t g_14877de70;
extern uint16_t g_14877de78;
extern uint64_t g_14877de80;
extern uint16_t g_14877de88;
extern uint16_t g_14877de90;
extern uint32_t g_14877dea0;
extern uint32_t g_14877dea4;
extern uint32_t g_14877deb0;
extern uint32_t g_14877deb4;
extern uint32_t g_14877dec0;
extern uint32_t g_14877dec4;
extern uint16_t g_1497df88a;

uint64_t sub_141117b00(struct s_141117b00_0 *a1, struct s_141117b00_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
