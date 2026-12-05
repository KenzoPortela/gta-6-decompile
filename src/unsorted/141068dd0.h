#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141068f50_1 s_1400016d0_33
#define s_141069380_1 s_1400016d0_33
#define s_1410697d0_1 s_1400016d0_33
#define s_1410697d0_35 s_1400016d0_33
#define s_14106a0d0_0 s_140367250_0
#define s_141069030_0 s_141068f50_0
#define s_1410692e0_0 s_141068f50_0
#define s_1410690c0_32 s_140253c20_33
#define s_1410690c0_33 s_140253c20_33
#define s_141069380_33 s_140051d40_34
#define s_141069380_34 s_140088aa0_34
#define s_141069380_35 s_14000b0e0_35
#define s_1410695e0_0 s_1404fbb70_58
#define s_1410696d0_32 s_1402eb9d0_33
#define s_1410697d0_0 s_1400ff250_0
#define s_1410697d0_32 s_1403ea020_36
#define s_1410697d0_33 s_1402eb9d0_33
#define s_1410697d0_34 s_140386cc0_37
#define s_1410697d0_38 s_140080650_33
#define s_1410697d0_39 s_140001440_34
#define s_1410697d0_40 s_1410697d0_36
#define s_1410697d0_41 s_140ec8580_35
#define s_141069f40_32 s_140001550_32
#define s_141069f40_33 s_140003a10_33
#define s_141069f40_34 s_140003fc0_33
#define s_140367250_0 s_140003fc0_0
#define s_1410a9b90_0 s_1400016d0_33
#define s_1410a9e60_3 s_1400016d0_33
#define s_144dece10_1 s_1400016d0_33
#define s_14525f1f0_1 s_14525ef80_2
#define s_14525ef80_2 s_140303700_1

struct s_141068dd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52208];
    uint32_t f0xcc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068dd0_0) == 52228, "");
struct s_141068f50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[156];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[8];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068f50_0) == 192, "");
struct s_141069380_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[56];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141069380_0) == 168, "");
struct s_141069380_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141069380_32) == 2208, "");
struct s_1410697d0_36 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410697d0_36) == 4264, "");
struct s_1410697d0_37 {
    uint8_t _pad_0x0[15632];
    union { uint32_t f0x3d10_32; float f0x3d10_f32; };
    union { uint32_t f0x3d14_32; float f0x3d14_f32; };
    union { uint32_t f0x3d18_32; float f0x3d18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410697d0_37) == 15644, "");
#define s_141068dd0_32 class_146399310

struct class_1466e56b8;
struct class_1466e56c0;
struct s_141068dd0_0;
struct s_141068f50_0;
struct s_1400016d0_33;
struct s_141068f50_0;
struct s_141068f50_0;
struct s_141069380_0;
struct s_1400016d0_33;
struct s_1404fbb70_58;
struct s_1400ff250_0;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140303700_1;

extern uint8_t g_1475a0ef0[];
extern uint8_t g_1475a0efc;
extern uint8_t g_149e57320[];
extern uint32_t g_149e57520;
extern uint8_t g_14a9f6af8[];
extern uint32_t g_14a9f6afc;
extern uint64_t g_14a9f6b00;
extern uint8_t g_14a9f6b18[];

int32_t sub_141068dd0(struct s_141068dd0_0 *a1);
void sub_141068e80(struct s_141068f50_0 *a1, struct s_141068f50_1 *a2, uint8_t a3);
void sub_141068f50(struct s_141068f50_0 *a1, struct s_141068f50_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5);
__regs_t sub_141069030(struct s_141069030_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_141069090(struct s_14525f1f0_1 *a1, void *a2);
void sub_1410690c0(void *a1, struct s_144dece10_1 *a2, void *a3, uint32_t a4);
int32_t sub_141069200(void *a1, uint32_t a2);
void sub_1410692e0(struct s_1410692e0_0 *a1, struct s_1410697d0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
void sub_141069380(struct s_141069380_0 *a1, struct s_141069380_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6);
void sub_1410695e0(struct s_1410695e0_0 *a1);
int8_t sub_1410695f0(void *a1, uint8_t a2, float a3, float a4);
int32_t sub_1410696d0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t sub_1410697d0(struct s_1410697d0_0 *a1, struct s_1410697d0_1 *a2, uint32_t a3);
int32_t sub_141069f30(struct s_1410a9b90_0 *a1);
void class_1466e56b8__dtor(struct class_1466e56b8 *self);
void sub_14106a0d0(struct s_14106a0d0_0 *a1);
void sub_14106a2e0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
