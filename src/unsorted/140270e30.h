#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140270e30_34 s_14002ca80_1
#define s_140270e30_32 s_140001550_32

struct s_140270e30_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_35) == 48, "");
struct s_140270e30_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_36) == 40, "");
struct s_140270e30_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[68];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_37) == 120, "");
struct s_140270e30_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[91];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_38) == 120, "");
struct s_140270e30_39 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[276];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_39) == 288, "");
struct s_140270e30_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[268];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_40) == 288, "");
struct s_140270e30_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_41) == 48, "");
struct s_140270e30_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[91];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_42) == 120, "");
struct s_140270e30_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2876];
    uint32_t f0xb64_32;
    uint8_t _pad_0xb68[4];
    uint8_t f0xb6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_43) == 2925, "");
struct s_140270e30_44 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[91];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint64_t f0x70_64;
    uint8_t _pad_0x78[354];
    uint16_t f0x1da_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_44) == 476, "");
struct s_140270e30_45 {
    uint8_t _pad_0x0[2916];
    uint32_t f0xb64_32;
    uint8_t _pad_0xb68[4];
    uint8_t f0xb6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_45) == 2925, "");
struct s_140270e30_46 {
    uint8_t _pad_0x0[474];
    uint16_t f0x1da_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e30_46) == 476, "");
#define s_140270e30_1 class_146208640
#define s_140270e30_33 class_14667ad00

struct class_146535930;

extern uint64_t g_147ec83e8;
extern uint32_t g_147ec83f0;
extern uint32_t g_147ec83f4;
extern uint64_t g_147ec83f8;
extern uint64_t g_147ec8408;
extern uint64_t g_147ec8410;
extern uint8_t g_147ec8418[];
extern uint32_t g_147ec8420;

void sub_140270e30(uint32_t a1, struct class_146535930 *a2, uint64_t a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
