#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408fcdf0_0 s_1400016d0_33
#define s_1408fcdf0_34 s_14019bd30_0
#define s_1408fcdf0_33 s_140082570_33
#define s_1408fd070_32 s_1403e6e60_35
#define s_1408fd270_0 s_1408fd100_0
#define s_1408fd100_32 s_140001440_34
#define s_1408fd270_32 s_140001440_34
#define s_1408fd3d0_32 s_1403e6e60_35

struct s_1408fd100_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint16_t f0x84_16;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fd100_0) == 140, "");
#define s_1408fcdf0_32 class_1463fc300
#define s_1408fd070_0 class_146519000
#define s_1408fd3d0_0 class_146519000

struct s_1400016d0_33;
#define s_1408fd070_0 class_146519000
struct class_146519000;
struct s_1408fd100_0;
struct s_1408fd100_0;
#define s_1408fd3d0_0 class_146519000
struct class_146519000;
#define s_1408fd460_0 class_1463fc300
struct class_1463fc300;

int32_t sub_1408fcdf0(struct s_1408fcdf0_0 *a1, void *a2, void *a3, void *a4, uint8_t a5);
int8_t sub_1408fcff0(uint32_t a1);
int16_t sub_1408fd000(struct s_1408fd460_0 *a1, void *a2, void *a3);
void *sub_1408fd070(struct s_1408fd070_0 *a1);
uint64_t sub_1408fd100(struct s_1408fd100_0 *a1, void *a2);
__regs_t sub_1408fd270(struct s_1408fd270_0 *a1);
void *sub_1408fd3d0(struct s_1408fd3d0_0 *a1);

#ifdef __cplusplus
}
#endif
