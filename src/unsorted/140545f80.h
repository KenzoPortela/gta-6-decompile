#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140545fd0_32 s_140001440_32
#define s_140546af0_16 s_1400095e0_35
#define s_140546af0_32 s_1400095e0_35
#define s_140546af0_33 s_1400095e0_35
#define s_140546af0_34 s_1400095e0_35
#define s_140546af0_35 s_1400095e0_35
#define s_140546cc0_0 s_140008a30_3
#define s_140546cc0_32 s_140255de0_32
#define s_140546cc0_33 s_1400b0140_32
#define s_140546cc0_34 s_1400065c0_32
#define s_140546cc0_35 s_140007210_32

struct s_140545fd0_33 {
    uint8_t _pad_0x0[684];
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140545fd0_33) == 688, "");
struct s_140546a60_0 {
    uint8_t _pad_0x0[6464];
    uint32_t f0x1940_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546a60_0) == 6468, "");
struct s_140546af0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546af0_1) == 160, "");
struct s_140546bf0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546bf0_0) == 40, "");
struct s_140547000_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[6356];
    uint8_t f0x1944_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547000_0) == 6469, "");

struct s_140546a60_0;
struct s_140546af0_1;
struct s_140546bf0_0;
struct s_140008a30_3;
struct s_140547000_0;

extern uint8_t g_149e50540[];
extern uint8_t g_149e50578[];
extern uint8_t g_149e50584;
extern uint8_t g_149e50588[];
extern uint8_t g_149e50594;
extern uint8_t g_149e50598[];
extern uint8_t g_149e505a4;
extern v128_t g_149e505b0;
extern v128_t g_149e505c0;
extern v128_t g_149e505d0;
extern v128_t g_149e505e0;
extern v128_t g_149e505f0;
extern v128_t g_149e50600;
extern v128_t g_149e50610;
extern v128_t g_149e50620;
extern v128_t g_149e50630;
extern v128_t g_149e50640;
extern uint32_t g_149e58344;
extern uint32_t g_149e58348;
extern uint32_t g_149e5834c;
extern uint32_t g_149e58350;
extern uint32_t g_149e58354;
extern uint32_t g_149e58358;
extern uint32_t g_149e5835c;
extern uint32_t g_149e58364;
extern uint32_t g_149e58368;
extern uint32_t g_149e5836c;
extern uint32_t g_149e58370;
extern uint32_t g_149e58374;
extern uint32_t g_149e58378;
extern uint32_t g_149e5837c;
extern uint32_t g_149e58380;
extern uint8_t g_149e68a40[];
extern uint8_t g_149e68a60[];
extern uint8_t g_149e68a80[];
extern uint8_t g_149e68a84[];
extern uint8_t g_149e68a88[];
extern uint8_t g_149e68a8c[];
extern uint8_t g_149e68a90[];
extern uint8_t g_149e68a94[];
extern uint8_t g_149e68a98[];
extern uint8_t g_149e68a9c[];
extern uint8_t g_149e68aa0[];
extern uint8_t g_149e68aa4[];
extern uint8_t g_149e68aa8[];
extern uint8_t g_149e68aac[];
extern uint8_t g_149e68ab0[];
extern uint8_t g_149e68ac0[];
extern uint8_t g_149e68ad0[];
extern uint8_t g_149e68ae0[];
extern uint8_t g_149e68af0[];
extern uint8_t g_149e68af4[];
extern uint8_t g_149e68af8[];
extern uint8_t g_149e68afc[];
extern uint8_t g_149e68b00[];
extern uint8_t g_149e68b04[];
extern uint8_t g_149e68b08[];
extern uint8_t g_149e68b0c[];
extern uint8_t g_149e68b10[];
extern uint8_t g_149e68b14[];
extern uint8_t g_149e68b18[];
extern uint8_t g_149e68b1c[];
extern uint8_t g_149e68b60[];
extern uint8_t g_149e68b64[];
extern uint8_t g_149e68b68[];
extern uint8_t g_149e68b6c[];
extern uint8_t g_149e68b70[];
extern uint8_t g_149e68b74[];
extern uint8_t g_149e68b78[];
extern uint8_t g_149e68b7c[];
extern uint8_t g_149e6a384[];
extern uint8_t g_149e6bce0[];
extern uint8_t g_14aa31c58[];
extern uint64_t g_14aab8530;

int8_t sub_140545f80(void);
void sub_140545fa0(uint32_t a1);
void sub_140545fd0(int32_t a1);
void sub_140546a60(struct s_140546a60_0 *a1);
void sub_140546aa0(void *a1);
void sub_140546af0(void *a1, struct s_140546af0_1 *a2);
void sub_140546bf0(struct s_140546bf0_0 *a1);
void *sub_140546cc0(struct s_140546cc0_0 *a1);
void sub_140547000(struct s_140547000_0 *a1);

#ifdef __cplusplus
}
#endif
