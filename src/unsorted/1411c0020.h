#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c0020_37 s_140004430_0
#define s_1411c0020_34 s_140032520_39
#define s_1411c0020_45 s_140032520_39
#define s_1411c0020_49 s_140032520_39
#define s_1411c0020_38 s_1407a0610_0
#define s_1411c0020_32 s_140001550_32
#define s_1411c0020_33 s_140124760_0
#define s_1411c0020_35 s_140003a10_33
#define s_1411c0020_36 s_140873c20_35
#define s_1411c0020_39 s_140003a10_33
#define s_1411c0020_40 s_140003a10_33
#define s_1411c0020_41 s_140105560_49
#define s_1411c0020_44 s_1401218b0_32
#define s_1411c0020_46 s_14002eb40_36
#define s_1411c0020_48 s_1401218b0_32
#define s_1411c0020_50 s_14002eb40_36

struct s_1411c0020_0 {
    uint8_t _pad_0x0[420];
    uint16_t f0x1a4_16;
    uint16_t f0x1a6_16;
    uint16_t f0x1a8_16;
    uint16_t f0x1aa_16;
    uint16_t f0x1ac_16;
    uint16_t f0x1ae_16;
    uint8_t _pad_0x1b0[2];
    uint16_t f0x1b2_16;
    uint16_t f0x1b4_16;
    uint16_t f0x1b6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0020_0) == 440, "");
struct s_1411c0020_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0020_2) == 56, "");
struct s_1411c0020_42 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t _pad_0xd[35];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0020_42) == 64, "");
struct s_1411c0020_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0020_43) == 48, "");
struct s_1411c0020_47 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0020_47) == 48, "");

struct s_1411c0020_0;
struct s_1411c0020_2;

extern const uint8_t g_146163410[];
extern const uint8_t g_146751648[];
extern const uint8_t g_14675165c[];

__regs_t sub_1411c0020(struct s_1411c0020_0 *a1, uint32_t a2, struct s_1411c0020_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
