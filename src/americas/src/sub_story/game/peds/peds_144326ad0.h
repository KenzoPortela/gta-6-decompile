#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144326ad0_39 s_1400016d0_33
#define s_144326ad0_1 s_14002dec0_36
#define s_144326e60_0 s_1400ff730_0

struct s_144326ad0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[11];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326ad0_2) == 48, "");
struct s_144326ad0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326ad0_32) == 32, "");
struct s_144326ad0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326ad0_33) == 40, "");
struct s_144326ad0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326ad0_34) == 48, "");
struct s_144326ad0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326ad0_35) == 56, "");
struct s_144326ad0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326ad0_36) == 40, "");
struct s_144326ad0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326ad0_37) == 48, "");
struct s_144326ad0_38 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[24];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326ad0_38) == 45, "");
struct s_144326ad0_40 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[863];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[4];
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326ad0_40) == 896, "");

struct class_1465c52f0;
struct s_14002dec0_36;
struct s_144326ad0_2;
struct s_1400ff730_0;

extern uint8_t g_149aa2884[];
extern uint8_t g_149aa2888[];
extern uint8_t g_149aa288c[];
extern uint8_t g_149aa2890[];
extern uint8_t g_149aa28a0[];
extern uint8_t g_149aa28a8[];
extern uint8_t g_149aa28b4;
extern uint8_t g_149aa28b5;
extern uint8_t g_149aa28b6;
extern uint8_t g_149aa28b7;
extern uint32_t g_149aa28b8;

void sub_144326e60(struct s_144326e60_0 *a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
