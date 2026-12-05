#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f0620_0 s_1400016d0_33
#define s_1409f0720_0 s_1400016d0_33
#define s_1409f0810_0 s_1400016d0_33
#define s_1409f08a0_0 s_1400016d0_33
#define s_1409f0990_0 s_1400016d0_33
#define s_1409f0a80_0 s_1400016d0_33
#define s_1409f0720_32 s_140050480_35
#define s_1409f0720_33 s_1400f62e0_33
#define s_1409f07a0_32 s_140003c30_33
#define s_1409f0810_32 s_14025f410_34
#define s_1409f0810_33 s_14047a810_33
#define s_1409f0810_34 s_140031a00_38
#define s_1409f0990_32 s_14047a810_33
#define s_1409f0990_33 s_1400f62e0_33
#define s_1409f0a80_32 s_14021f5d0_32
#define s_1409f0a80_33 s_1408dcb10_35
#define s_1409f0a80_34 s_1400ca9a0_35
#define s_1409f0a80_36 s_14047a810_33

struct s_1409f0a80_35 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f0a80_35) == 12, "");

struct class_1463e2020;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1409f0620(struct s_1409f0620_0 *a1);
int8_t sub_1409f0680(uint32_t a1);
void sub_1409f06c0(uint32_t a1);
void sub_1409f0720(struct s_1409f0720_0 *a1);
int8_t sub_1409f07a0(uint32_t a1);
void *sub_1409f07c0(uint32_t a1);
void sub_1409f0810(struct s_1409f0810_0 *a1);
void sub_1409f08a0(struct s_1409f08a0_0 *a1);
void *sub_1409f0940(uint32_t a1);
void sub_1409f0990(struct s_1409f0990_0 *a1);
void *sub_1409f0a30(uint32_t a1);
void sub_1409f0a80(struct s_1409f0a80_0 *a1);

#ifdef __cplusplus
}
#endif
