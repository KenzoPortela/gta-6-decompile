#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ee2f0_0 s_14005c4d0_0
#define s_1409ee2f0_33 s_14005c4d0_32
#define s_1409ee2f0_32 s_140001550_32
#define s_1409ee2f0_34 s_14006aff0_33
#define s_1409ee2f0_35 s_14006aff0_33
#define s_1409ee2f0_36 s_140001550_33
#define s_1409ee2f0_38 s_14000cce0_39
#define s_1409ee2f0_39 s_1400065c0_32
#define s_1409ee2f0_41 s_14000cce0_39
#define s_1409ee2f0_42 s_1400065c0_32

struct s_1409ee2f0_37 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ee2f0_37) == 160, "");
struct s_1409ee2f0_40 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ee2f0_40) == 160, "");
struct s_1409eeb60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8336];
    uint32_t f0x20a0_32;
    uint32_t f0x20a4_32;
    union { uint32_t f0x20a8_32; float f0x20a8_f32; };
    uint8_t _pad_0x20ac[4];
    uint32_t f0x20b0_32;
    uint32_t f0x20b4_32;
    uint8_t _pad_0x20b8[16];
    union { uint32_t f0x20c8_32; float f0x20c8_f32; };
    uint8_t _pad_0x20cc[4];
    uint64_t f0x20d0_64;
    uint64_t f0x20d8_64;
    uint64_t f0x20e0_64;
    uint8_t _pad_0x20e8[24];
    uint32_t f0x2100_32;
    uint8_t f0x2104_8;
    uint8_t _pad_0x2105[3];
    uint32_t f0x2108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eeb60_0) == 8460, "");

struct s_14005c4d0_0;
struct s_1409eeb60_0;

extern uint32_t g_1492496b0;
extern uint32_t g_1492496b4;

void sub_1409ee2f0(struct s_1409ee2f0_0 *a1);
int32_t sub_1409eeb60(struct s_1409eeb60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
