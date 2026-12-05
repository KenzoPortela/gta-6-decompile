#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411de620_32 s_1400016d0_33
#define s_1411deb20_0 s_1400016d0_33
#define s_1411de0c0_0 s_140104bc0_38
#define s_1411dda50_0 s_140461da0_0
#define s_1411de140_0 s_140461da0_0
#define s_1411de290_0 s_140461da0_0
#define s_1411de4c0_0 s_140461da0_0
#define s_1411de4f0_0 s_140461da0_0
#define s_1411de620_0 s_140461da0_0
#define s_1411de9a0_0 s_140461da0_0
#define s_1411dede0_0 s_140461da0_0
#define s_1411df550_0 s_140461da0_0
#define s_1411dfdf0_0 s_140461da0_0
#define s_1411e07d0_0 s_140461da0_0
#define s_1411dda50_32 s_140049ac0_32
#define s_1411dda50_33 s_14004a9e0_33
#define s_1411de0c0_32 s_140ed2b00_36
#define s_1411de290_32 s_140049ac0_32
#define s_1411de290_33 s_14004a9e0_33
#define s_1411de290_34 s_140050480_35
#define s_1411de290_35 s_140003ab0_36
#define s_1411de290_38 s_1400065c0_32
#define s_1411de570_32 s_140007210_32
#define s_1411de570_33 s_140001440_32
#define s_1411de570_34 s_140007210_32
#define s_1411de620_34 s_1400044d0_32
#define s_1411deb20_32 s_140001440_32
#define s_1411dede0_32 s_140ed2b00_36
#define s_1411dede0_33 s_140ed2b00_36
#define s_1411df140_32 s_140001440_32
#define s_1411df140_33 s_140049ac0_32
#define s_1411df140_34 s_14004a9e0_33
#define s_1411df140_35 s_140007f90_1
#define s_1411df140_36 s_140050480_35
#define s_1411df550_33 s_1411df550_32
#define s_1411dfa90_32 s_140049ac0_32
#define s_1411dfa90_33 s_14004a9e0_33
#define s_1411dfa90_34 s_140183fc0_32
#define s_1411dfa90_35 s_140001440_32
#define s_1411dfdf0_32 s_1400e7bc0_33
#define s_1411dfdf0_33 s_140ed2b00_36
#define s_1411dfdf0_34 s_1400095a0_32
#define s_1411dfdf0_37 s_140066dc0_40
#define s_1411dfdf0_39 s_1400dd220_37
#define s_1411dfdf0_40 s_140445480_32
#define s_1411dfdf0_41 s_140aa7f60_35
#define s_1411dfdf0_42 s_1400065c0_32
#define s_1411e07d0_32 s_140007210_32
#define s_1411e07d0_33 s_140049ac0_32
#define s_1411e07d0_35 s_14004af20_33
#define s_1411e07d0_36 s_14004a9e0_33
#define s_1411e07d0_37 s_1401fc5c0_126
#define s_1411e07d0_38 s_14004a9e0_33
#define s_1411e07d0_39 s_1401fc5c0_126
#define s_1411e07d0_40 s_1401fc5c0_126
#define s_1411e07d0_41 s_140007210_32
#define s_1411e0fa0_32 s_140001440_32

struct s_1411dda50_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad_0x74[4];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dda50_34) == 148, "");
struct s_1411de290_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de290_36) == 32, "");
struct s_1411de290_37 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de290_37) == 432, "");
struct s_1411de620_33 {
    uint8_t _pad_0x0[280];
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de620_33) == 284, "");
struct s_1411df550_32 {
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[108];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[3835];
    uint8_t f0x1193_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df550_32) == 4500, "");
struct s_1411df550_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df550_34) == 342, "");
struct s_1411dfdf0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfdf0_35) == 16, "");
struct s_1411dfdf0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfdf0_36) == 40, "");
struct s_1411dfdf0_38 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[16];
    uint32_t f0xd8_32;
    uint16_t f0xdc_16;
    uint16_t f0xde_16;
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[11];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[1128];
    uint64_t f0x560_64;
    uint8_t _pad_0x568[416];
    uint64_t f0x708_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfdf0_38) == 1808, "");
struct s_1411e07d0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e07d0_34) == 144, "");
struct s_1411e0ff0_32 {
    uint8_t _pad_0x0[875];
    uint8_t f0x36b_8;
    uint8_t _pad_0x36c[44];
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e0ff0_32) == 928, "");
#define s_1411de570_0 class_1462e6510
#define s_1411dfa90_0 class_1462e6510

struct s_140461da0_0;
struct s_140104bc0_38;
struct s_140461da0_0;
struct s_140461da0_0;
struct s_140461da0_0;
struct s_140461da0_0;
#define s_1411de570_0 class_1462e6510
struct class_1462e6510;
struct s_140461da0_0;
struct s_140461da0_0;
struct s_1400016d0_33;
struct s_140461da0_0;
struct s_140461da0_0;
#define s_1411dfa90_0 class_1462e6510
struct class_1462e6510;
struct s_140461da0_0;
struct s_140461da0_0;

extern uint8_t g_14a95838c[];

void sub_1411dda50(struct s_1411dda50_0 *a1, float a2, void *a3, void *a4, uint64_t a5);
int32_t sub_1411de0c0(struct s_1411de0c0_0 *a1);
int32_t sub_1411de140(struct s_1411de140_0 *a1, uint64_t a2);
void sub_1411de290(struct s_1411de290_0 *a1, uint32_t a2, uint128_t a3);
void sub_1411de4c0(struct s_1411de4c0_0 *a1);
void sub_1411de4f0(struct s_1411de4f0_0 *a1);
void sub_1411de570(struct s_1411de570_0 *a1, float a2, void *a3);
uint128_t sub_1411de620(struct s_1411de620_0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11);
uint128_t sub_1411de9a0(struct s_1411de9a0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9);
int8_t sub_1411deb20(struct s_1411deb20_0 *a1);
float sub_1411debd0(uint64_t a1, uint32_t a2, uint128_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7);
uint64_t sub_1411dede0(struct s_1411dede0_0 *a1, void *a2);
uint128_t sub_1411df140(uint64_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7);
float sub_1411df550(struct s_1411df550_0 *a1);
float sub_1411dfa90(struct s_1411dfa90_0 *a1, void *a2);
int32_t sub_1411dfdf0(struct s_1411dfdf0_0 *a1, void *a2, void *a3, void *a4);
float sub_1411e07d0(struct s_1411e07d0_0 *a1, float a2, uint8_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
float sub_1411e0fa0(uint64_t a1);
int32_t sub_1411e0ff0(uint32_t a1);

#ifdef __cplusplus
}
#endif
