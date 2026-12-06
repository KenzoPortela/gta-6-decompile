#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bf480_32 s_140001550_32
#define s_1400bf480_33 s_140003a10_33
#define s_1400bf480_35 s_140014c20_0
#define s_1400bf480_36 s_140003a10_33
#define s_1400bf480_37 s_1400bf480_34
#define s_1400bf480_38 s_140014c20_0
#define s_1400bf480_39 s_140003a10_33
#define s_1400bf480_40 s_140050480_35
#define s_1400bf900_32 s_140036ff0_33
#define s_1400bf940_32 s_1400bf940_16
#define s_1400bf970_32 s_14003afa0_32

struct s_1400bf480_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bf480_34) == 48, "");
struct s_1400bf7d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[24];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bf7d0_0) == 92, "");
struct s_1400bf940_16 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bf940_16) == 92, "");
struct s_1400bf970_33 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bf970_33) == 84, "");

struct s_1400bf7d0_0;

extern uint32_t g_146ab4ca0;
extern uint32_t g_146ab4ca4;
extern uint32_t g_146ab6580;
extern uint32_t g_1476d5cd4;
extern uint8_t g_1476d5cdc[];
extern uint8_t g_1476d5ce0[];
extern uint8_t g_1476d5cf0[];
extern uint8_t g_1476d5cfc[];
extern uint8_t g_1476d5d00[];
extern uint32_t g_147f56170;
extern uint32_t g_147f56210;
extern uint32_t g_147f56668;
extern uint32_t g_147f5666c;
extern uint8_t g_14a1519f1;
extern uint8_t g_14a152238[];
extern uint32_t g_14a15e2a4;
extern uint8_t g_14a1e8a10[];
extern uint32_t g_14a1e8a14;
extern uint8_t g_14a1e8a18;
extern uint32_t g_14a1e8a1c;
extern uint32_t g_14a1e8a44;
extern uint8_t g_14a1e8a68;
extern uint32_t g_14a1e8a6c;
extern uint16_t g_14a1e8a70;
extern uint8_t g_14a1e8aa0[];
extern uint32_t g_14a1e8aa4;
extern uint8_t g_14a1e8ac0;
extern uint8_t g_14a1e8ac1;
extern uint8_t g_14a1e8ac8[];
extern uint32_t g_14a1e8acc;
extern uint8_t g_14a1e9438[];
extern uint32_t g_14a1e943c;
extern uint8_t g_14a1e9da8[];
extern uint32_t g_14a1e9dac;
extern uint8_t g_14a1ea718[];
extern uint32_t g_14a1ea71c;
extern uint8_t g_14a1eb088[];
extern uint32_t g_14a1eb08c;
extern uint32_t g_14a210db8;
extern uint64_t g_14ab775c8;
extern uint64_t g_14ab77628;
extern uint64_t g_14ab77634;

void sub_1400bf270(void);
int8_t sub_1400bf3f0(void);
int8_t sub_1400bf480(void);
int8_t sub_1400bf7a0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4);
uint64_t sub_1400bf7d0(struct s_1400bf7d0_0 *a1, void *a2);
uint64_t sub_1400bf810(uint64_t a1, void *a2, uint8_t a3);
void *sub_1400bf900(uint32_t a1);
void sub_1400bf940(void);
void sub_1400bf970(uint8_t a1);

#ifdef __cplusplus
}
#endif
