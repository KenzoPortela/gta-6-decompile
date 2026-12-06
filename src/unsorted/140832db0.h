#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140832db0_32 s_1400016d0_33
#define s_140832fd0_0 s_1400016d0_33
#define s_140832db0_33 s_1401781d0_16
#define s_140832ea0_0 s_140832e60_0
#define s_140832ee0_32 s_140003340_34
#define s_140833100_32 s_140001550_32
#define s_140833100_35 s_140003a10_33
#define s_140833100_36 s_140315c00_34
#define s_140833100_39 s_140088aa0_34
#define s_140833100_40 s_1400027a0_34
#define s_140833560_32 s_140001550_32
#define s_140833560_35 s_140003a10_33
#define s_140833560_36 s_140315c00_34
#define s_140833560_37 s_140833100_37
#define s_140833560_39 s_1400027a0_34
#define s_140833560_40 s_1402ef830_32

struct s_140832e60_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140832e60_0) == 32, "");
struct s_140832ee0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140832ee0_0) == 144, "");
struct s_140832fd0_32 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140832fd0_32) == 184, "");
struct s_140833100_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833100_33) == 160, "");
struct s_140833100_34 {
    uint8_t _pad_0x0[367];
    uint8_t f0x16f_8;
    uint8_t _pad_0x170[1];
    uint8_t f0x171_8;
    uint8_t _pad_0x172[10322];
    uint32_t f0x29c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833100_34) == 10696, "");
struct s_140833100_37 {
    uint8_t _pad_0x0[2836];
    union { uint32_t f0xb14_32; float f0xb14_f32; };
    uint8_t _pad_0xb18[152];
    uint8_t f0xbb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833100_37) == 2993, "");
struct s_140833100_38 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833100_38) == 2352, "");
struct s_140833560_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833560_33) == 160, "");
struct s_140833560_34 {
    uint8_t _pad_0x0[366];
    uint8_t f0x16e_8;
    uint8_t _pad_0x16f[1];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[4895];
    union { uint32_t f0x1490_32; float f0x1490_f32; };
    uint8_t _pad_0x1494[5420];
    uint32_t f0x29c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833560_34) == 10692, "");
struct s_140833560_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[220];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[172];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[66];
    uint8_t f0x1ea_8;
    uint8_t _pad_0x1eb[957];
    union { uint32_t f0x5a8_32; float f0x5a8_f32; };
    union { uint32_t f0x5ac_32; float f0x5ac_f32; };
    uint8_t _pad_0x5b0[52];
    uint32_t f0x5e4_32;
    uint8_t _pad_0x5e8[4];
    union { uint32_t f0x5ec_32; float f0x5ec_f32; };
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    uint8_t _pad_0x5f8[9];
    uint8_t f0x601_8;
    uint8_t _pad_0x602[806];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[128];
    uint32_t f0x9b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833560_38) == 2484, "");
#define s_140832e60_32 class_1463c1d50
#define s_140832ea0_32 class_1463c1d50

struct class_1463c1d50;
struct class_1466508f0;
struct s_140832e60_0;
struct s_140832e60_0;
struct s_140832ee0_0;
struct s_1400016d0_33;

void sub_140832e60(struct s_140832e60_0 *a1);
void sub_140832ea0(struct s_140832ea0_0 *a1);
void sub_140832ee0(struct s_140832ee0_0 *a1, uint32_t a2);
int32_t sub_140832fd0(struct s_140832fd0_0 *a1);

#ifdef __cplusplus
}
#endif
