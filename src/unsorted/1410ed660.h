#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410ed670_33 s_1400016d0_33
#define s_1410ed9f0_0 s_1400016d0_33
#define s_1410edac0_0 s_1400016d0_33
#define s_1410ed670_0 s_1410eb5e0_0
#define s_1410ed670_32 s_140001440_34
#define s_1410ed670_34 s_140096f50_136
#define s_1410ed9f0_32 s_140082570_33
#define s_1410eda30_0 s_1401513b0_33
#define s_1410eda30_32 s_140001440_32
#define s_1410edac0_32 s_140082570_33
#define s_1410edb00_32 s_140080cb0_32
#define s_1410edb00_33 s_140001440_34

struct s_1410ed670_35 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[174];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[48];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ed670_35) == 264, "");
#define s_1410edb00_0 class_1463ca1c0

struct class_1465f6400;
struct s_1400016d0_33;
struct s_1401513b0_33;
struct s_1400016d0_33;
#define s_1410edb00_0 class_1463ca1c0
struct class_1463ca1c0;

int32_t sub_1410ed9f0(struct s_1410ed9f0_0 *a1);
void *sub_1410eda30(struct s_1410eda30_0 *a1, uint32_t a2);
int32_t sub_1410edac0(struct s_1410edac0_0 *a1);
int8_t sub_1410edb00(struct s_1410edb00_0 *a1);

#ifdef __cplusplus
}
#endif
