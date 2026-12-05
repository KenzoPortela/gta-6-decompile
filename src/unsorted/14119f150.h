#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14119f1d0_43 s_14002ca80_1
#define s_14119f740_1 s_14048eea0_1
#define s_14119f150_0 s_140007210_32
#define s_14119f150_32 s_14061c3e0_34
#define s_14119f1d0_1 s_14018aa50_32
#define s_14119f1d0_33 s_140031d50_32
#define s_14119f1d0_36 s_1400fc330_38
#define s_14119f1d0_37 s_1405cfe30_1
#define s_14119f1d0_38 s_1405cfe30_1
#define s_14119f1d0_41 s_1401f1940_51
#define s_14119f1d0_42 s_140026960_0
#define s_14119f740_32 s_1401f1940_51

struct s_14119f1d0_0 {
    uint8_t _pad_0x0[1428];
    uint32_t f0x594_32;
    uint64_t f0x598_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f1d0_0) == 1440, "");
struct s_14119f1d0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f1d0_32) == 32, "");
struct s_14119f1d0_34 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f1d0_34) == 88, "");
struct s_14119f1d0_35 {
    uint8_t _pad_0x0[5568];
    union { uint32_t f0x15c0_32; float f0x15c0_f32; };
    union { uint32_t f0x15c4_32; float f0x15c4_f32; };
    uint8_t _pad_0x15c8[34];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f1d0_35) == 5617, "");
struct s_14119f1d0_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f1d0_39) == 36, "");
#define s_14119f1d0_40 class_146208640

struct s_140007210_32;
struct s_14119f1d0_0;
struct s_14018aa50_32;
struct s_14048eea0_1;

extern uint32_t g_147bdcfb4;
extern uint64_t g_147bdcfb8;
extern uint32_t g_147bdcfc4;
extern uint64_t g_147bdcfc8;

void sub_14119f150(struct s_14119f150_0 *a1);
void sub_14119f1d0(struct s_14119f1d0_0 *a1, struct s_14119f1d0_1 *a2);
uint64_t sub_14119f740(void *a1, struct s_14119f740_1 *a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
