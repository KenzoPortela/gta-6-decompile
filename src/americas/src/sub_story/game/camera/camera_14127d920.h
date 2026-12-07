#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14127da10_32 s_1400016d0_33
#define s_14127deb0_32 s_1400b3550_1
#define s_14127dd80_34 s_14047fa70_0
#define s_14127d920_1 s_140a0d650_2
#define s_14127dac0_38 s_140a0d9b0_1
#define s_14127d920_32 s_1400668b0_32
#define s_14127da10_33 s_140735df0_32
#define s_14127da10_34 s_1407b2650_33
#define s_14127dac0_32 s_140001440_32
#define s_14127dac0_34 s_1401eaa10_33
#define s_14127dac0_36 s_140291a00_59
#define s_14127dac0_37 s_140019090_34
#define s_14127dac0_39 s_140014650_34
#define s_14127dd80_32 s_140001440_32
#define s_14127df40_32 s_140001440_32
#define s_14127df40_34 s_140001440_32
#define s_14127df40_36 s_1401eaa10_33
#define s_140a0d650_2 s_140001550_33
#define s_144db7a60_0 s_140214df0_32

struct s_14127dac0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127dac0_33) == 7864, "");
struct s_14127dac0_35 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127dac0_35) == 648, "");
struct s_14127dd80_33 {
    uint8_t _pad_0x0[1876];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
    uint8_t _pad_0x760[32];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[1072];
    uint64_t f0xbb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127dd80_33) == 3008, "");
struct s_14127deb0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[100];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127deb0_0) == 152, "");
struct s_14127df40_33 {
    uint8_t _pad_0x0[3000];
    uint64_t f0xbb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127df40_33) == 3008, "");
struct s_14127df40_35 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127df40_35) == 7864, "");
struct s_14127df40_37 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127df40_37) == 648, "");
struct s_14127df40_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127df40_38) == 52, "");
#define s_14127de90_0 class_14633ab50
#define s_14127d920_0 class_1466a58a0
#define s_14127dac0_0 class_1466a58a0
#define s_14127dd80_0 class_1466a58a0
#define s_14127df40_0 class_1466a58a0

#define s_14127d920_0 class_1466a58a0
struct class_1466a58a0;
struct s_140001550_33;
#define s_14127dac0_0 class_1466a58a0
struct class_1466a58a0;
#define s_14127dd80_0 class_1466a58a0
struct class_1466a58a0;
#define s_14127de90_0 class_14633ab50
struct class_14633ab50;
struct s_14127deb0_0;
#define s_14127df40_0 class_1466a58a0
struct class_1466a58a0;
struct s_140214df0_32;

extern const uint8_t g_1466a69b8[];

void sub_14127d920(struct s_14127d920_0 *a1, struct s_14127d920_1 *a2);
uint64_t sub_14127da10(struct s_144db7a60_0 *a1);
int8_t sub_14127dac0(struct s_14127dac0_0 *a1);
void sub_14127dd80(struct s_14127dd80_0 *a1);
void sub_14127de90(struct s_14127de90_0 *a1, uint128_t a2);
void sub_14127deb0(struct s_14127deb0_0 *a1);
void sub_14127df40(struct s_14127df40_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
