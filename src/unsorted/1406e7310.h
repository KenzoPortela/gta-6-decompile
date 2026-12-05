#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e7310_32 s_140004220_32
#define s_1406e7310_33 s_140004220_32
#define s_1406e7310_34 s_140050480_35
#define s_1406e7310_35 s_140050480_35
#define s_1406e7310_37 s_1406e7310_36
#define s_1406e7310_39 s_140004220_32
#define s_1406e7310_40 s_140050480_35
#define s_1406e7820_32 s_140247060_32

struct s_1406e7310_36 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7310_36) == 152, "");
struct s_1406e7310_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7310_38) == 72, "");

extern uint32_t g_149e70da0;
extern uint32_t g_149e70da4;
extern uint32_t g_149e70da8;
extern uint8_t g_149e70db0[];
extern uint8_t g_149e70dd0[];
extern uint8_t g_149e70de0[];
extern uint32_t g_14ab46188;
extern uint32_t g_14ab4618c;
extern uint32_t g_14ab461a8;
extern uint32_t g_14ab4620c;
extern uint8_t g_14ab46210[];
extern uint32_t g_14ab49e7c;
extern uint32_t g_14ab49e80;

void sub_1406e7310(void);
void sub_1406e7810(float a1);
float sub_1406e7820(uint32_t a1);
uint128_t sub_1406e7850(void *a1);
uint128_t sub_1406e7880(uint128_t a1, uint128_t a2);
void sub_1406e78f0(float a1, float a2);
uint128_t sub_1406e7910(void *a1, uint128_t a2);
float sub_1406e7980(void);

#ifdef __cplusplus
}
#endif
