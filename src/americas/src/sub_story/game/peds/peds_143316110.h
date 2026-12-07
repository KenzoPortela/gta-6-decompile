#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143316540_1 s_1401807d0_0
#define s_143316110_1 s_1410d5e10_1
#define s_143316210_1 s_1410d5e10_1
#define s_1433162e0_1 s_14025e1e0_0
#define s_143316350_0 s_1400df830_33
#define s_1433163a0_1 s_1401b6170_1
#define s_143316430_32 s_1403bf580_45
#define s_143316500_0 s_1433105c0_0
#define s_143316500_1 s_14001b020_1
#define s_143316af0_32 s_140001440_34
#define s_143316af0_33 s_1433167c0_32
#define s_143316ee0_34 s_140001830_35
#define s_143316ee0_35 s_140150ab0_32
#define s_143316ee0_36 s_140150ab0_32
#define s_143316ee0_37 s_140014c60_34

struct s_1433162e0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433162e0_0) == 68, "");
struct s_1433163a0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433163a0_0) == 97, "");
struct s_1433167c0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433167c0_32) == 344, "");
struct s_143316ee0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143316ee0_32) == 32, "");
struct s_143316ee0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143316ee0_33) == 41, "");
struct s_143316ee0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143316ee0_38) == 24, "");

struct class_1463f0780;
struct class_1463f0800;
struct class_1463f0840;
struct class_1463f0880;
#define s_141ab0690_0 class_1463f1b30
struct class_1463f1b30;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1433162e0_0;
struct s_14025e1e0_0;
struct s_1400df830_33;
struct s_1433163a0_0;
struct s_1401b6170_1;
struct s_1433105c0_0;
struct s_14001b020_1;
struct s_1401807d0_0;

extern const uint8_t g_1463f0780[];
extern const uint8_t g_1463f0800[];
extern const uint8_t g_1463f0880[];

int32_t sub_1433162e0(struct s_1433162e0_0 *a1, struct s_1433162e0_1 *a2);
uint64_t sub_143316350(struct s_143316350_0 *a1);
void sub_1433163a0(struct s_1433163a0_0 *a1, struct s_1433163a0_1 *a2);
uint64_t sub_143316500(struct s_143316500_0 *a1, struct s_143316500_1 *a2);
uint64_t sub_143316540(struct s_141ab0690_0 *a1, struct s_143316540_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
