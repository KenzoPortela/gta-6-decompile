#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408a6810_35 s_1400016d0_33
#define s_1408a6810_0 s_140176410_0
#define s_1408a6810_32 s_1400ca9a0_35
#define s_1408a6810_33 s_140001550_33
#define s_1408a6810_37 s_1404623e0_34
#define s_1408a6810_38 s_14044f7d0_0
#define s_1408a6810_40 s_14002dec0_2
#define s_1408a6810_44 s_14004c170_39
#define s_1408a6810_45 s_14004c170_39
#define s_1408a6810_47 s_140083200_33
#define s_1408a6810_48 s_140083200_33

struct s_1408a6810_34 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[24];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[4];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6810_34) == 104, "");
struct s_1408a6810_36 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[89];
    uint16_t f0x5d_16;
    uint8_t f0x5f_8;
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[89];
    uint16_t f0xbd_16;
    uint8_t f0xbf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6810_36) == 192, "");
struct s_1408a6810_39 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[112];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6810_39) == 128, "");
struct s_1408a6810_41 {
    uint8_t _pad_0x0[192];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[89];
    uint16_t f0x11d_16;
    uint8_t f0x11f_8;
    uint8_t _pad_0x120[96];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[89];
    uint16_t f0x1dd_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6810_41) == 479, "");
struct s_1408a6810_42 {
    uint8_t _pad_0x0[288];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[89];
    uint16_t f0x17d_16;
    uint8_t f0x17f_8;
    uint8_t _pad_0x180[96];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    uint8_t _pad_0x1e4[89];
    uint16_t f0x23d_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6810_42) == 575, "");
struct s_1408a6810_43 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[89];
    uint16_t f0x5d_16;
    uint8_t f0x5f_8;
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[89];
    uint16_t f0xbd_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6810_43) == 191, "");
struct s_1408a6810_46 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6810_46) == 560, "");
struct s_1408a6810_49 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6810_49) == 528, "");

struct s_140176410_0;

int32_t sub_1408a6810(struct s_1408a6810_0 *a1);

#ifdef __cplusplus
}
#endif
