#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144281dd0_0 s_140007f80_0
#define s_144281dd0_33 s_140309be0_32
#define s_144281dd0_32 s_1407fe150_1
#define s_144281fe0_33 s_144281dd0_32

struct s_144281f50_32 {
    uint8_t _pad_0x0[260];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[20];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[52];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144281f50_32) == 342, "");
struct s_144281fe0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[395];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144281fe0_32) == 488, "");
#define s_144281e90_0 class_1465c03a0
#define s_144281f50_0 class_1465c03a0
#define s_144281fe0_0 class_1465c03a0
#define s_144281bb0_32 class_146628a10
#define s_144282250_32 class_146628a10
#define s_144281e90_32 class_146648160
#define s_144281f50_33 class_146648160

struct class_1465bb870;
struct class_1465c03a0;

extern const uint8_t g_1465bb870[];

void sub_144281dd0(struct class_1465c03a0 *a1);
void sub_144281e90(struct class_1465c03a0 *a1);
void sub_144281f50(struct class_1465c03a0 *a1);
void sub_144281fe0(struct class_1465c03a0 *a1);

#ifdef __cplusplus
}
#endif
