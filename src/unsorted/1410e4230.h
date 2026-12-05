#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410e4340_0 s_140930080_0
#define s_1410e4630_0 s_140930080_0
#define s_1410e4230_32 s_140001550_32
#define s_1410e4230_33 s_140003a10_33
#define s_1410e4230_34 s_14001a000_35
#define s_1410e4230_35 s_140003a10_33
#define s_1410e4350_32 s_140007210_32
#define s_1410e4630_32 s_140140f80_33
#define s_1410e4630_33 s_140140f80_33
#define s_1410e4630_34 s_140017050_2
#define s_1410e4630_35 s_140003ab0_36
#define s_1410e4630_36 s_140140f80_33
#define s_1410e4630_38 s_140001440_32

struct s_1410e43e0_0 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[23];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e43e0_0) == 136, "");
struct s_1410e4630_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[4];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[32];
            uint64_t f0x70_64;
            uint8_t f0x78_8;
            uint8_t _pad_0x79[1];
            uint8_t f0x7a_8;
            uint8_t _pad_0x7b[1];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t f0x88_8;
            uint8_t f0x89_8;
            uint8_t _pad_0x8a[2];
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint8_t _pad_0x98[40];
            uint16_t f0xc0_16;
            uint16_t f0xc2_16;
            uint16_t f0xc4_16;
            uint8_t f0xc6_8;
            uint8_t f0xc7_8;
            uint8_t f0xc8_8;
            uint8_t f0xc9_8;
            uint8_t f0xca_8;
            uint8_t f0xcb_8;
            uint8_t f0xcc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad1_0x7c[10];
            uint8_t f0x86_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e4630_37) == 205, "");

struct s_140930080_0;
struct s_1410e43e0_0;
struct s_140930080_0;

extern uint8_t g_14856e4b8[];
extern uint32_t g_14856e4bc;
extern uint64_t g_14856e4c0;
extern uint32_t g_149251c8c;
extern uint8_t g_149251c90[];
extern uint8_t g_149251ca4[];
extern uint32_t g_149251cb8;
extern uint32_t g_149251cbc;
extern uint8_t g_149251cc0[];
extern uint8_t g_149251cc1;
extern uint8_t g_149251cc4[];
extern uint8_t g_14983bd14[];
extern uint64_t g_14983bd18;
extern uint32_t g_14983bee4;
extern uint64_t g_14983bee8;
extern uint32_t g_14983bfcc;
extern uint64_t g_14983bfd0;
extern uint32_t g_14983c0b4;
extern uint64_t g_14983c0b8;
extern uint64_t g_14983c0c0;
extern v128_t g_149a62e10;
extern uint32_t g_149a62e1c;
extern v128_t g_149a62e20;
extern uint8_t g_149a62e40[];
extern v128_t g_149a62e50;
extern uint8_t g_149a62e68[];
extern uint32_t g_149a62e6c;
extern uint64_t g_149a62e70;
extern uint8_t g_149a62e88;
extern uint8_t g_149a62e89;
extern v128_t g_149a62e90;
extern v128_t g_149a62ea0;
extern v128_t g_149a62eb0;
extern v128_t g_149a62ec0;
extern uint32_t g_149a62ed0;
extern uint8_t g_149a62ed8;
extern uint8_t g_149a62ed9;

void sub_1410e4230(void);
void sub_1410e42f0(void);
void sub_1410e4340(struct s_1410e4340_0 *a1);
void sub_1410e4350(void);
void sub_1410e43d0(uint64_t a1, struct s_1410e43e0_0 *a2);
void sub_1410e43e0(struct s_1410e43e0_0 *a1);
void sub_1410e4630(struct s_1410e4630_0 *a1);
void sub_1410e5540(void);

#ifdef __cplusplus
}
#endif
