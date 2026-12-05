#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140827cb0_2 s_1400854e0_0
#define s_140827d40_0 s_1400854e0_0
#define s_140827e40_0 s_1400854e0_0
#define s_140827f40_0 s_1400854e0_0
#define s_140828060_0 s_1400854e0_0
#define s_140828110_2 s_1400854e0_0
#define s_140827d40_32 s_1400854e0_32
#define s_140827e40_32 s_1400854e0_32
#define s_140827f40_32 s_1400854e0_32
#define s_140828060_32 s_1400854e0_32
#define s_140828110_36 s_1400854e0_32
#define s_140827e40_33 s_1405d0520_2
#define s_140827f40_33 s_1405d0520_2
#define s_140828060_33 s_1405d0520_2
#define s_140827cb0_3 s_140826660_0
#define s_140827d40_1 s_140826660_0
#define s_140828110_3 s_140826660_0
#define s_140828110_1 s_140827cb0_1
#define s_140828910_1 s_140827cb0_1
#define s_140827db0_0 s_140606b60_34
#define s_140827f40_1 s_140001830_35
#define s_140828030_0 s_14006dfe0_1
#define s_140828030_1 s_14006dfe0_1
#define s_140828060_1 s_140001830_35
#define s_140828110_33 s_14000b5b0_33
#define s_140828110_34 s_140005030_32
#define s_140828110_35 s_14001b020_1
#define s_1408287f0_1 s_140481920_32
#define s_1408288c0_1 s_140001550_33
#define s_1400854e0_1 s_1400854e0_0

struct s_140827cb0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[1536];
            uint64_t f0x610_64;
            uint8_t _pad_0x618[8];
            uint32_t f0x620_32;
            uint8_t _pad_0x624[12];
            uint64_t f0x630_64;
            uint64_t f0x638_64;
            uint8_t _pad_0x640[48];
            union { uint32_t f0x670_32; float f0x670_f32; };
            uint8_t f0x674_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1568];
            uint64_t f0x620_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827cb0_1) == 1653, "");
struct s_140827dc0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4004];
    uint32_t f0xfac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827dc0_1) == 4016, "");
struct s_140828110_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[114];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[3];
    uint8_t f0x86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828110_32) == 135, "");
struct s_1408287f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1552];
    uint64_t f0x620_64;
    uint64_t f0x628_64;
    uint64_t f0x630_64;
    uint64_t f0x638_64;
    uint8_t _pad_0x640[48];
    uint32_t f0x670_32;
    uint8_t f0x674_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408287f0_0) == 1653, "");

struct s_1400854e0_0;
struct s_140827cb0_1;
struct s_1400854e0_0;
struct s_140826660_0;
struct s_1400854e0_0;
struct s_140826660_0;
struct s_140606b60_34;
struct s_140827dc0_1;
struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_140001830_35;
struct s_14006dfe0_1;
struct s_14006dfe0_1;
struct s_1400854e0_0;
struct s_140001830_35;
struct s_140827cb0_1;
struct s_1400854e0_0;
struct s_140826660_0;
struct s_1408287f0_0;
struct s_140481920_32;
struct s_140001550_33;
struct s_140827cb0_1;
struct s_143bdaec0_1;

extern uint32_t g_14929bc7c;

int32_t sub_140827cb0(uint128_t a1, struct s_140827cb0_1 *a2, struct s_140827cb0_2 *a3, struct s_140827cb0_3 *a4);
int32_t sub_140827d40(struct s_140827d40_0 *a1, struct s_140827d40_1 *a2);
void sub_140827db0(struct s_140827db0_0 *a1);
int8_t sub_140827dc0(struct s_1400854e0_1 *a1, struct s_140827dc0_1 *a2);
void sub_140827e40(struct s_140827e40_0 *a1, struct s_143bdaec0_1 *a2);
uint64_t sub_140827f40(struct s_140827f40_0 *a1, struct s_140827f40_1 *a2);
int8_t sub_140828030(struct s_140828030_0 *a1, struct s_140828030_1 *a2);
uint128_t sub_140828060(struct s_140828060_0 *a1, struct s_140828060_1 *a2);
int8_t sub_140828110(uint128_t a1, struct s_140828110_1 *a2, struct s_140828110_2 *a3, struct s_140828110_3 *a4);
struct s_1408287f0_0 *sub_1408287f0(struct s_1408287f0_0 *a1, struct s_1408287f0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_1408288c0(void *a1, struct s_1408288c0_1 *a2);
uint64_t sub_140828910(uint128_t a1, struct s_140828910_1 *a2, struct s_140828110_2 *a3, struct s_140828110_3 *a4);

#ifdef __cplusplus
}
#endif
