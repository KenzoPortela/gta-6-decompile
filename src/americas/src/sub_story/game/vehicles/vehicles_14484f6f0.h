#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14484fdd0_2 s_140014c20_0
#define s_14484fe20_3 s_140c91f00_32
#define s_14484fe20_32 s_140072420_39
#define s_1448501a0_32 s_140005030_32
#define s_144850860_0 s_140261fe0_0
#define s_144851210_32 s_1401338a0_32

struct s_144850830_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144850830_0) == 34, "");
struct s_144850830_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144850830_1) == 18, "");
struct s_144851310_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144851310_32) == 24, "");
struct s_144851310_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144851310_33) == 24, "");
struct s_144851310_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144851310_39) == 24, "");
#define s_144851310_34 class_146628a10
#define s_144851310_35 class_146628a10
#define s_144851310_36 class_146628a10
#define s_144851310_37 class_146628a10
#define s_144851310_38 class_146628a10

struct class_146682210;
struct s_140014c20_0;
struct s_140c91f00_32;
struct s_144850830_0;
struct s_144850830_1;
struct s_140261fe0_0;

extern const v256_t g_146181760;
extern const v256_t g_146181780;
extern const uint8_t g_1461817a0[];
extern const uint8_t g_1461817a8[];
extern const uint8_t g_1461817b0[];
extern const uint8_t g_146682210[];
extern uint8_t g_149e56d60[];
extern uint32_t g_149e56d68;
extern uint32_t g_149e56d74;
extern uint32_t g_149e56d78;
extern uint64_t g_149e56d7c;
extern uint32_t g_149e56d80;
extern uint8_t g_149e56eb0;
extern uint8_t g_149ed8910[];
extern uint8_t g_149ed8c10[];
extern uint8_t g_149ed8d10[];
extern uint8_t g_149ed8e10[];
extern uint8_t g_149ed8f10[];
extern uint8_t g_149ed9010[];
extern uint64_t g_149edb1a5;
extern uint8_t g_149edda20[];
extern uint8_t g_149eddb38[];
extern uint8_t g_149eddba8[];
extern uint32_t g_149eddc78;

float sub_14484fda0(uint8_t a1);
uint64_t sub_14484fdd0(uint64_t a1, void *a2, struct s_14484fdd0_2 *a3);
void sub_144850830(struct s_144850830_0 *a1, struct s_144850830_1 *a2);
struct s_144850860_0 *sub_144850860(struct s_144850860_0 *a1);
void sub_144850880(uint32_t a1);
void sub_144851210(void);
void sub_144851310(uint32_t a1);

#ifdef __cplusplus
}
#endif
