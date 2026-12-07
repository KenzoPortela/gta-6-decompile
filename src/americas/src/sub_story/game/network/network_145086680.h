#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450871e0_1 s_14026d370_0
#define s_1450871e0_2 s_144e93a50_2
#define s_145086680_16 s_144f68c40_16
#define s_145086680_32 s_140001550_32
#define s_145086680_33 s_140003a10_33
#define s_145086680_34 s_1408cf5d0_34
#define s_145086680_35 s_140003340_34
#define s_145086680_36 s_144f68c40_36
#define s_145086680_37 s_14291f060_0
#define s_145086680_38 s_144f68c40_38
#define s_145086680_39 s_144f68c40_39
#define s_145086680_40 s_1400fddc0_33
#define s_145086680_42 s_144f68c40_42
#define s_145086680_44 s_144f68c40_42
#define s_145086680_46 s_14001cf20_0
#define s_145086680_47 s_1400535c0_34
#define s_1450872d0_0 s_1450871e0_0
#define s_1450871e0_33 s_140073030_34
#define s_1450872d0_32 s_14291f060_0
#define s_145087310_0 s_1400f9050_38
#define s_145087320_3 s_140279120_1
#define s_145087650_2 s_145087320_3
#define s_145087650_0 s_14010ff10_33
#define s_145087650_1 s_14007c4d0_32
#define s_144e93a50_2 s_14186db00_0

struct s_145086680_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[272];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[16];
    uint64_t f0x144_64;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145086680_1) == 340, "");
struct s_145086680_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[272];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[8];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[7];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[864];
    uint32_t f0x4a4_32;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145086680_41) == 1200, "");
struct s_145086680_43 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[32];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[232];
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint8_t _pad_0x130[8];
            uint8_t f0x138_8;
            uint8_t _pad_0x139[7];
            uint32_t f0x140_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145086680_43) == 324, "");
struct s_145086680_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8472];
    uint32_t f0x2120_32;
    uint8_t _pad_0x2124[2068];
    uint32_t f0x2938_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145086680_45) == 10556, "");
struct s_1450871e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450871e0_0) == 32, "");
struct s_1450871e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[49488];
    uint64_t f0xc158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450871e0_32) == 49504, "");
struct s_145087320_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145087320_0) == 212, "");
struct s_145087770_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[13376];
    uint32_t f0x3444_32;
    uint8_t f0x3448_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145087770_0) == 13385, "");

struct class_1463008d0;
struct s_145086680_1;
struct s_1450871e0_0;
struct s_14026d370_0;
struct s_14186db00_0;
struct s_1450871e0_0;
struct s_1400f9050_38;
struct s_145087320_0;
struct s_140279120_1;
struct s_14010ff10_33;
struct s_14007c4d0_32;
struct s_140279120_1;
struct s_145087770_0;

extern const v256_t g_146164320;
extern const v256_t g_146164340;
extern const v256_t g_146164360;
extern const v256_t g_146164380;
extern const v256_t g_1461643a0;
extern const v256_t g_1461643c0;
extern const v256_t g_1461643e0;
extern const v256_t g_146164400;
extern const v256_t g_146164420;
extern const v256_t g_146164440;
extern const v256_t g_146164460;

int8_t sub_1450871d0(int32_t a1, int32_t a2);
uint64_t sub_1450871e0(struct s_1450871e0_0 *a1, struct s_1450871e0_1 *a2, struct s_1450871e0_2 *a3, void *a4, uint64_t a5);
void sub_1450872d0(struct s_1450872d0_0 *a1, int32_t a2);
int8_t sub_145087310(struct s_145087310_0 *a1);
uint64_t sub_145087320(struct s_145087320_0 *a1, void *a2, void *a3, struct s_145087320_3 *a4);
uint64_t sub_145087650(struct s_145087650_0 *a1, struct s_145087650_1 *a2, struct s_145087650_2 *a3);
struct s_145087770_0 *sub_145087770(struct s_145087770_0 *a1);

#ifdef __cplusplus
}
#endif
