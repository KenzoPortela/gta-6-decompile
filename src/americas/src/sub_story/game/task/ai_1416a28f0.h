#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a2910_32 s_1400bc6b0_0
#define s_1416a2910_35 s_14019a7d0_32
#define s_1416a2910_36 s_1400095e0_32

struct s_1416a2910_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[13396];
    uint32_t f0x3474_32;
    uint8_t _pad_0x3478[988];
    uint32_t f0x3854_32;
    uint8_t _pad_0x3858[16];
    uint64_t f0x3868_64;
    uint32_t f0x3870_32;
    uint32_t f0x3874_32;
    uint32_t f0x3878_32;
    uint8_t _pad_0x387c[16];
    uint64_t f0x388c_64;
    uint8_t _pad_0x3894[180];
    uint32_t f0x3948_32;
    uint32_t f0x394c_32;
    uint16_t f0x3950_16;
    uint16_t f0x3952_16;
    uint8_t _pad_0x3954[12];
    uint64_t f0x3960_64;
    uint8_t _pad_0x3968[4];
    uint32_t f0x396c_32;
    uint64_t f0x3970_64;
    uint8_t _pad_0x3978[16];
    uint32_t f0x3988_32;
    uint32_t f0x398c_32;
    uint32_t f0x3990_32;
    uint32_t f0x3994_32;
    uint32_t f0x3998_32;
    uint8_t _pad_0x399c[2];
    uint8_t f0x399e_8;
    uint8_t _pad_0x399f[6];
    uint8_t f0x39a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a2910_0) == 14758, "");
struct s_1416a2910_33 {
    uint8_t _pad_0x0[3980];
    uint32_t f0xf8c_32;
    uint64_t f0xf90_64;
    uint64_t f0xf98_64;
    uint8_t _pad_0xfa0[20];
    uint8_t f0xfb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a2910_33) == 4021, "");
struct s_1416a2910_34 {
    uint8_t _pad_0x0[192];
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a2910_34) == 196, "");

struct s_1416a2910_0;

extern uint32_t g_149930888;

int8_t sub_1416a28f0(void *a1);
void sub_1416a2910(struct s_1416a2910_0 *a1);

#ifdef __cplusplus
}
#endif
