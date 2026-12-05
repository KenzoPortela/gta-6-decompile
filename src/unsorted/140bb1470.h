#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb1910_32 s_1400016d0_33
#define s_140bb1910_1 s_14000cc40_0
#define s_140bb1910_41 s_14000d780_1
#define s_140bb1860_0 s_140bb1480_0
#define s_140bb1860_32 s_140bb1480_32
#define s_140bb1860_33 s_14006bc20_32
#define s_140bb1860_35 s_140564150_39
#define s_140bb1910_34 s_140040480_32
#define s_140bb1910_35 s_140014250_35
#define s_140bb1910_36 s_140052c00_37
#define s_140bb1910_37 s_140014250_35
#define s_140bb1910_38 s_140014250_35
#define s_140bb1910_39 s_140052c00_37
#define s_140bb1910_40 s_140014250_35
#define s_14000cc40_0 s_140001550_33

struct s_140bb1480_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[92];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[792];
    uint64_t f0x450_64;
    uint8_t _pad_0x458[12];
    uint32_t f0x464_32;
    uint8_t _pad_0x468[12];
    uint32_t f0x474_32;
    uint8_t _pad_0x478[64];
    uint8_t f0x4b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1480_0) == 1209, "");
struct s_140bb1480_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1480_32) == 160, "");
struct s_140bb1860_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1860_34) == 84, "");
struct s_140bb1910_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1910_0) == 32, "");
struct s_140bb1910_33 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[352];
    uint64_t f0x260_64;
    uint16_t f0x268_16;
    uint8_t _pad_0x26a[427];
    uint8_t f0x415_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1910_33) == 1046, "");

struct s_140bb1480_0;
struct s_140bb1480_0;
struct s_140bb1910_0;
struct s_140001550_33;

void sub_140bb1470(void *a1);
void sub_140bb1480(struct s_140bb1480_0 *a1);
void sub_140bb17f0(struct s_140bb1910_0 *a1, void *a2, void *a3, uint64_t a4);
void *sub_140bb1850(void *a1);
void sub_140bb1860(struct s_140bb1860_0 *a1);
void sub_140bb1910(struct s_140bb1910_0 *a1, struct s_140bb1910_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
