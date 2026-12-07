#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140697450_36 s_14002cd70_0
#define s_140697450_38 s_14002eb40_35
#define s_140697450_37 s_140038650_32
#define s_1406965c0_0 s_1402b2330_0
#define s_140696740_0 s_1402b2330_0
#define s_140696910_0 s_1402b2330_0
#define s_140696c40_0 s_1402b2330_0
#define s_140696ff0_0 s_1402b2330_0
#define s_140697450_0 s_1402b2330_0
#define s_140697450_35 s_1402b2330_0
#define s_140697a50_0 s_1402b2330_0
#define s_140696740_1 s_140004ce0_1
#define s_1406968f0_1 s_140007b80_0
#define s_140696910_32 s_140696910_16
#define s_140696d10_0 s_140696910_16
#define s_140696c40_32 s_14008e140_35
#define s_140696ff0_1 s_140004ce0_1
#define s_140697450_32 s_140001550_32
#define s_140697450_33 s_140057960_0
#define s_140697450_39 s_140036d30_32
#define s_140697450_40 s_14006d0b0_0
#define s_140697450_41 s_140003a10_33

struct s_140696740_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140696740_32) == 36, "");
struct s_1406968f0_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406968f0_0) == 24, "");
struct s_140696910_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140696910_1) == 16, "");
struct s_140696910_16 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140696910_16) == 16, "");
struct s_140696c40_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140696c40_1) == 8, "");
struct s_140697450_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[296];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140697450_34) == 368, "");
struct s_140697450_42 {
    uint8_t _pad_0x0[4994];
    uint16_t f0x1382_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140697450_42) == 4996, "");
struct s_140697a50_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140697a50_32) == 36, "");

struct s_1402b2330_0;
struct s_1402b2330_0;
struct s_140004ce0_1;
struct s_1406968f0_0;
struct s_140007b80_0;
struct s_1402b2330_0;
struct s_140696910_1;
struct s_1402b2330_0;
struct s_140696c40_1;
struct s_140696910_16;
struct s_1402b2330_0;
struct s_140004ce0_1;
struct s_1402b2330_0;
struct s_1402b2330_0;

extern uint64_t g_149e44ea8;

uint64_t sub_1406965c0(struct s_1406965c0_0 *a1, uint128_t a2, uint128_t a3, int32_t a4);
void sub_140696700(uint32_t a1, void *a2);
void sub_140696740(struct s_140696740_0 *a1, struct s_140696740_1 *a2);
void sub_1406968f0(struct s_1406968f0_0 *a1, struct s_1406968f0_1 *a2);
void sub_140696910(struct s_140696910_0 *a1, struct s_140696910_1 *a2, float a3);
void sub_140696c40(struct s_140696c40_0 *a1, struct s_140696c40_1 *a2, uint64_t a3, uint64_t a4);
void sub_140696d10(struct s_140696d10_0 *a1, void *a2, uint64_t a3);
void sub_140696ff0(struct s_140696ff0_0 *a1, struct s_140696ff0_1 *a2, float a3);
void sub_140697450(struct s_140697450_0 *a1);
void sub_140697a50(struct s_140697a50_0 *a1);

#ifdef __cplusplus
}
#endif
