#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b60f10_3 s_1400095e0_32
#define s_140b60f10_32 s_140106fd0_42
#define s_140b60f10_33 s_1400095e0_32
#define s_140b60f10_35 s_14000b830_32
#define s_140b60f10_36 s_140049890_33
#define s_140b60f10_38 s_1400d0610_34
#define s_140b60f10_40 s_1400d0610_34
#define s_140b60f10_41 s_140049890_33
#define s_140b60f10_42 s_14000b830_32
#define s_140b60f10_46 s_140003730_35

struct s_140b60f10_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60f10_1) == 96, "");
struct s_140b60f10_34 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60f10_34) == 113, "");
struct s_140b60f10_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60f10_37) == 36, "");
struct s_140b60f10_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60f10_39) == 36, "");
struct s_140b60f10_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60f10_43) == 40, "");
struct s_140b60f10_44 {
    uint8_t _pad_0x0[528];
    uint8_t f0x210_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60f10_44) == 529, "");
struct s_140b60f10_45 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[44];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60f10_45) == 128, "");

struct s_140b60f10_1;
struct s_1400095e0_32;

void sub_140b60f10(void *a1, struct s_140b60f10_1 *a2, void *a3, struct s_140b60f10_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
