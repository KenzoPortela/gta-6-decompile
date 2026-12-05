#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140311b30_36 s_140004430_0
#define s_140311b30_52 s_140006660_38
#define s_140311b30_39 s_140031a00_35
#define s_140311b30_32 s_140001550_32
#define s_140311b30_34 s_140003a10_33
#define s_140311b30_37 s_140003a10_33
#define s_140311b30_38 s_140003a10_33
#define s_140311b30_41 s_14002eb40_36
#define s_140311b30_42 s_140014c60_34
#define s_140311b30_45 s_140014c60_34
#define s_140311b30_46 s_140014c60_34
#define s_140311b30_47 s_140003a10_33
#define s_140311b30_48 s_14002eb40_36
#define s_140311b30_49 s_140003a10_33
#define s_140311b30_50 s_140003a10_33
#define s_140311b30_51 s_140007b80_0
#define s_140311b30_53 s_140003a10_33
#define s_140311b30_54 s_140003a10_33
#define s_140311b30_55 s_140003a10_33
#define s_140311b30_56 s_140003a10_33

struct s_140311b30_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[13];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[38];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint64_t f0x5c_64;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[20];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[61];
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[2];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311b30_33) == 209, "");
struct s_140311b30_35 {
    uint8_t _pad_0x0[4760];
    uint64_t f0x1298_64;
    uint8_t _pad_0x12a0[8];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311b30_35) == 4800, "");
struct s_140311b30_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311b30_40) == 60, "");
struct s_140311b30_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311b30_43) == 48, "");
struct s_140311b30_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311b30_44) == 48, "");

extern uint8_t g_146adb3c1;
extern uint8_t g_14766c520;
extern uint8_t g_14766c526;
extern uint8_t g_14766c52a;
extern uint8_t g_14766c52b;
extern uint8_t g_14766c53b;
extern uint16_t g_14766c53e;
extern uint16_t g_14766c540;
extern uint64_t g_147676550;
extern uint16_t g_147676766;
extern uint8_t g_14855d054;
extern uint64_t g_148562680;
extern uint64_t g_148562690;

uint64_t sub_140311b30(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
