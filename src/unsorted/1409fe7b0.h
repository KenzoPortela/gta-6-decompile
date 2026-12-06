#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409fe7b0_0 s_140013e80_0
#define s_1409fe9f0_0 s_140013e80_0
#define s_1409fe7b0_32 s_14061c3e0_34
#define s_1409fe9d0_32 s_14001b020_1
#define s_1409fea20_3 s_1400095e0_32
#define s_1409fea20_32 s_140014250_32
#define s_1409feb10_2 s_1400095e0_32
#define s_1409feb10_32 s_140001440_32
#define s_1409feb10_35 s_1400065c0_32
#define s_1409feb10_36 s_140001550_33
#define s_1409feb10_37 s_1403d1c40_34
#define s_1409feb10_39 s_14003d350_38
#define s_1409feb10_40 s_14000b5b0_33
#define s_1409feb10_41 s_140006c10_32
#define s_1409feb10_42 s_1400019e0_34
#define s_1409feb10_43 s_14000b5b0_33
#define s_141176160_0 s_140013e80_0

struct s_1409fe7b0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fe7b0_33) == 1096, "");
struct s_1409fe7b0_34 {
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64;
    uint8_t _pad_0x340[1264];
    uint64_t f0x830_64;
    uint64_t f0x838_64;
    uint8_t _pad_0x840[24];
    uint64_t f0x858_64;
    uint64_t f0x860_64;
    uint64_t f0x868_64;
    uint64_t f0x870_64;
    uint64_t f0x878_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fe7b0_34) == 2176, "");
struct s_1409fea20_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fea20_2) == 48, "");
struct s_1409feb10_0 {
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[52];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[24];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[343];
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409feb10_0) == 600, "");
struct s_1409feb10_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409feb10_1) == 48, "");
struct s_1409feb10_33 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409feb10_33) == 344, "");
struct s_1409feb10_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409feb10_34) == 20, "");
struct s_1409feb10_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409feb10_38) == 56, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140013e80_0;
struct s_140013e80_0;
struct s_1409fea20_2;
struct s_1400095e0_32;
struct s_1409feb10_0;
struct s_1409feb10_1;
struct s_1400095e0_32;
struct s_140013e80_0;

int8_t sub_1409fe7b0(struct s_1409fe7b0_0 *a1);
int32_t sub_1409fe9d0(struct s_140054d50_0 *a1, void *a2);
void sub_1409fe9f0(struct s_1409fe9f0_0 *a1, float a2);
void sub_1409fea20(uint128_t a1, struct s_141176160_0 *a2, struct s_1409fea20_2 *a3, struct s_1409fea20_3 *a4);
void sub_1409feb10(struct s_1409feb10_0 *a1, struct s_1409feb10_1 *a2, struct s_1409feb10_2 *a3);

#ifdef __cplusplus
}
#endif
