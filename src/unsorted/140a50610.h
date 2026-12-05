#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a50610_1 s_1400016d0_33
#define s_140a50610_32 s_1400016d0_33
#define s_140a50610_38 s_1400016d0_33
#define s_140a50e80_32 s_1400016d0_33
#define s_140a50610_0 s_140439100_0
#define s_140a50610_42 s_140439100_0
#define s_140a50e80_0 s_140439100_0
#define s_140a50610_34 s_1403e6e60_35
#define s_140a50610_36 s_140080cb0_32
#define s_140a50610_37 s_1402713e0_1
#define s_140a50610_41 s_1403979d0_38
#define s_140a50610_44 s_1400065c0_32
#define s_140a50c80_32 s_1400262f0_0
#define s_140a50d20_32 s_140001440_32
#define s_140a50d20_33 s_1401f7500_130
#define s_1450bc1b0_1 s_1400016d0_33

struct s_140a50610_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[112];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[54];
    uint8_t f0x182_8;
    uint8_t _pad_0x183[5];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50610_33) == 396, "");
struct s_140a50610_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50610_35) == 2208, "");
struct s_140a50610_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50610_39) == 48, "");
struct s_140a50610_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50610_40) == 24, "");
struct s_140a50610_43 {
    uint8_t _pad_0x0[6000];
    union { uint32_t f0x1770_32; float f0x1770_f32; };
    uint8_t _pad_0x1774[1316];
    uint32_t f0x1c98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50610_43) == 7324, "");
struct s_140a50d20_0 {
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[4480];
    uint32_t f0x1400_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50d20_0) == 5124, "");
struct s_140a50e80_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[156];
    union { uint32_t f0x174_32; float f0x174_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50e80_33) == 376, "");

struct class_14665a4f0;
struct s_1400016d0_33;
struct s_140a50d20_0;
struct s_1400016d0_33;

extern uint32_t g_14a95084c;
extern uint32_t g_14a95087c;
extern uint32_t g_14a950894;

uint64_t sub_140a50610(struct class_14665a4f0 *a1, struct s_140a50610_1 *a2);
void sub_140a50c80(void *a1, uint32_t a2, void *a3);
void *sub_140a50d20(struct s_140a50d20_0 *a1, struct s_1450bc1b0_1 *a2);
int32_t sub_140a50e80(struct class_14665a4f0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
