#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14104f1f0_32 s_14000b0e0_35
#define s_14104f1f0_33 s_14000b0e0_35
#define s_14104f830_32 s_140001550_32
#define s_14104f830_33 s_140003a10_33
#define s_14104f8d0_32 s_14000b0e0_35
#define s_14104f8d0_33 s_1400065c0_32
#define s_14104f8d0_34 s_14000b0e0_35
#define s_14104fc30_32 s_14000b0e0_35
#define s_14104fc30_33 s_1400065c0_32
#define s_14104fc30_34 s_14000b0e0_35
#define s_1410500d0_0 s_1400044d0_32
#define s_1410500d0_32 s_1401279b0_32
#define s_1410500d0_33 s_1401279b0_32
#define s_1410500d0_34 s_1401279b0_32
#define s_1410500d0_35 s_1401279b0_32
#define s_1410500d0_36 s_14000b0e0_35
#define s_1410500d0_37 s_14000b0e0_35
#define s_1410500d0_38 s_1401279b0_32
#define s_1410500d0_39 s_1401279b0_32
#define s_141050d30_32 s_14000b0e0_35
#define s_141050e00_32 s_14000b0e0_35
#define s_141050e00_33 s_14000b0e0_35
#define s_141050e00_34 s_1401a8010_35
#define s_141050e00_35 s_14000b830_32
#define s_141050e00_36 s_140006c10_32
#define s_141050e00_38 s_1405a72c0_34
#define s_141050e00_39 s_140014c20_0
#define s_141050e00_40 s_140014c20_0
#define s_141050e00_41 s_1401279b0_32
#define s_141050e00_42 s_1401279b0_32
#define s_141050e00_43 s_1401279b0_32
#define s_141050e00_44 s_1401279b0_32
#define s_141050e00_45 s_1401279b0_32
#define s_141050e00_46 s_1401279b0_32
#define s_141051b00_32 s_14000b0e0_35

struct s_14104f830_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[33];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104f830_0) == 108, "");
struct s_14104fc30_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[44];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t f0x3a_8;
            uint8_t _pad_0x3b[1];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104fc30_1) == 108, "");
struct s_141050e00_37 {
    uint8_t _pad_0x0[76];
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050e00_37) == 92, "");

struct s_14104f830_0;
struct s_14104fc30_1;
struct s_1400044d0_32;

extern uint32_t g_14a9f4928;
extern uint8_t g_14a9f49e0[];
extern uint32_t g_14a9f49e4;
extern uint32_t g_14a9f49e8;
extern uint32_t g_14a9f49ec;
extern uint32_t g_14a9f49f0;
extern uint8_t g_14a9f49f4[];
extern uint32_t g_14a9f49f8;
extern uint32_t g_14a9f49fc;
extern uint8_t g_14a9f4a00[];
extern uint32_t g_14a9f4a04;
extern uint8_t g_14a9f4a10[];
extern uint8_t g_14a9f4a18[];
extern uint8_t g_14a9f4a20[];
extern uint8_t g_14a9f4a30[];
extern uint8_t g_14a9f4a40[];
extern uint8_t g_14a9f4a50[];
extern uint8_t g_14a9f4a54[];
extern uint8_t g_14a9f4a58[];
extern uint8_t g_14a9f4a64[];
extern uint8_t g_14a9f4a68[];
extern uint8_t g_14a9f4a70[];
extern uint8_t g_14a9f4a78[];
extern uint8_t g_14a9f4a80[];
extern uint8_t g_14a9f4a88[];
extern uint8_t g_14a9f4a90[];
extern uint8_t g_14a9f4a94[];
extern uint8_t g_14a9f4a98[];
extern uint8_t g_14a9f4a9c[];
extern uint8_t g_14a9f4aa0[];
extern uint8_t g_14a9f4aa4[];
extern uint8_t g_14a9f4aa8[];
extern uint8_t g_14a9f4aa9[];
extern uint8_t g_14a9f4aaa[];
extern v128_t g_14a9f4ab0;
extern uint8_t g_14a9f4b08[];
extern uint8_t g_14a9f4b4a;
extern v128_t g_14a9f4b50;
extern uint8_t g_14a9f4ba8[];
extern uint8_t g_14a9f4bea;
extern v128_t g_14a9f4bf0;
extern uint8_t g_14a9f4c48[];
extern uint8_t g_14a9f4c8a;
extern v128_t g_14a9f4c90;
extern uint8_t g_14a9f4ce8[];
extern uint8_t g_14a9f4d2a;
extern v128_t g_14a9f4d30;
extern uint8_t g_14a9f4d88[];
extern uint8_t g_14a9f4dca;
extern v128_t g_14a9f4dd0;
extern uint8_t g_14a9f4e28[];
extern uint8_t g_14a9f4e6a;
extern v128_t g_14a9f4e70;
extern uint8_t g_14a9f4ec8[];
extern uint8_t g_14a9f4f0a;
extern uint8_t g_14a9f4f10[];
extern uint32_t g_14a9f5714;
extern uint8_t g_14a9f5718[];
extern uint32_t g_14a9f5f1c;
extern uint8_t g_14a9f5f20[];
extern uint8_t g_14a9f6720[];
extern uint8_t g_14a9f6758[];
extern uint8_t g_14a9f6790[];
extern uint8_t g_14a9f67c8[];
extern uint8_t g_14a9f6800[];
extern uint8_t g_14a9f6838[];
extern uint32_t g_14a9f683c;
extern v128_t g_14a9f6870;
extern uint8_t g_14a9f6880[];
extern uint32_t g_14a9f68e0;
extern uint8_t g_14a9f68f0[];
extern uint32_t g_14a9f6950;
extern uint8_t g_14a9f6960[];
extern uint64_t g_14a9f6968;
extern uint32_t g_14a9f6970;
extern uint8_t g_14a9f6974[];
extern uint8_t g_14a9f6978[];
extern uint32_t g_14a9f697c;
extern uint32_t g_14a9f6980;
extern uint32_t g_14a9f6984;
extern uint32_t g_14aa57738;
extern uint8_t g_14aa57750[];

void sub_14104efe0(void);
void sub_14104f1f0(uint64_t a1);
struct s_14104f830_0 *sub_14104f830(struct s_14104f830_0 *a1);
uint128_t sub_14104f8d0(void *a1, uint32_t a2, float a3, float a4, uint64_t a5);
int8_t sub_14104fc30(void *a1, struct s_14104fc30_1 *a2);
void sub_1410500d0(struct s_1410500d0_0 *a1, void *a2);
void sub_141050ca0(void *a1);
void sub_141050d30(void);
int32_t sub_141050e00(void *a1);
void sub_141051b00(void *a1);

#ifdef __cplusplus
}
#endif
