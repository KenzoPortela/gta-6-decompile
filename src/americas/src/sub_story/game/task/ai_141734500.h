#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_141734670_32 s_141734500_32
#define s_141734880_32 s_141734500_32
#define s_141734940_32 s_141734500_32
#define s_141734eb0_32 s_141734500_32
#define s_141735180_32 s_141734500_32
#define s_141735920_32 s_141734500_32
#define s_141734500_33 s_140096f50_37
#define s_141734880_33 s_141734500_33
#define s_141734eb0_33 s_141734500_33
#define s_141735920_33 s_141734500_33
#define s_141734500_34 s_1408bb260_34
#define s_141734630_32 s_1400065c0_32
#define s_141734670_33 s_14002fb50_34
#define s_1417346b0_32 s_1400c82f0_32
#define s_141734850_1 s_1405974c0_1
#define s_141734880_34 s_140014250_35
#define s_141734880_35 s_1400c8190_36
#define s_141734ae0_32 s_1400cf4b0_33
#define s_141734ae0_34 s_141584d00_34
#define s_141734ae0_35 s_140014c60_34
#define s_141734be0_33 s_1400189b0_35
#define s_141734be0_34 s_1400189b0_35
#define s_141734be0_36 s_1400189b0_35
#define s_141734eb0_35 s_14000b5b0_33
#define s_141735180_33 s_1400189b0_35
#define s_141735180_34 s_1400189b0_35
#define s_141735180_36 s_1400189b0_35
#define s_141735460_32 s_1400065c0_32
#define s_141735920_35 s_1400cf4b0_33
#define s_141735920_36 s_140007210_32
#define s_141735920_38 s_140001440_34
#define s_141735920_39 s_140001440_34
#define s_14016dc90_0 s_140001140_32
#define s_14016dcf0_0 s_14016dc90_0
#define s_14016dfc0_2 s_1400189b0_35
#define s_14340b710_2 s_141735460_1
#define s_144f64ca0_0 s_1400716e0_0
#define s_144f82240_0 s_1400716e0_0

#define FD_SLOTS_class_146401f40 FD_SLOTS_class_146695010 \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146401f40_vtbl { FD_SLOTS_class_146401f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146401f40_vtbl) == 176, "");
#define FD_FIELDS_class_146401f40 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[28]; \
            uint64_t f0xac_64; \
            uint8_t _pad_0xb4[108]; \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            union { uint32_t f0x130_32; float f0x130_f32; }; \
            union { uint32_t f0x134_32; float f0x134_f32; }; \
            uint64_t f0x138_64;  \
            union { uint32_t f0x140_32; float f0x140_f32; }; \
            uint8_t f0x144_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[192]; \
            uint64_t f0x130_64; \
        }; \
    };
struct class_146401f40 { union { struct class_146401f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146401f40 
#ifdef __cplusplus
struct class_146401f40 * deleting_dtor(uint32_t a2); uint64_t vf18(); void vf19(); void vf21(struct s_141734500_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146401f40) == 325, "");
struct s_141734500_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141734500_1) == 16, "");
struct s_141734500_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141734500_32) == 96, "");
struct s_141734630_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141734630_1) == 15160, "");
struct s_141734ae0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141734ae0_33) == 16, "");
struct s_141734be0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141734be0_32) == 48, "");
struct s_141734be0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141734be0_35) == 32, "");
struct s_141734eb0_16 {
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[1452];
    uint32_t f0x618_32;
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[4];
    uint32_t f0x624_32;
    uint8_t _pad_0x628[12];
    uint8_t f0x634_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141734eb0_16) == 1589, "");
struct s_141734eb0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[1452];
    uint32_t f0x618_32;
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[4];
    uint32_t f0x624_32;
    uint8_t _pad_0x628[12];
    uint8_t f0x634_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141734eb0_34) == 1589, "");
struct s_141735180_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735180_35) == 32, "");
struct s_141735460_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[15120];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735460_1) == 15160, "");
struct s_141735460_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735460_33) == 56, "");
struct s_141735920_34 {
    uint8_t _pad_0x0[1560];
    uint32_t f0x618_32;
    uint32_t f0x61c_32;
    uint32_t f0x620_32;
    uint32_t f0x624_32;
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735920_34) == 1584, "");
#define s_141735920_37 class_1462e6510
#define s_141734670_0 class_146401f40
#define s_1417346b0_0 class_146401f40
#define s_141734700_0 class_146401f40
#define s_141734850_0 class_146401f40
#define s_141734880_0 class_146401f40
#define s_141734940_0 class_146401f40
#define s_141734a10_0 class_146401f40
#define s_141734eb0_0 class_146401f40
#define s_141735180_0 class_146401f40
#define s_141735920_0 class_146401f40

struct class_1462e6510;
struct class_146401f40;
struct s_140001140_32;
struct s_140001140_32;
struct s_1400189b0_35;
struct s_141734500_1;
struct s_141734630_1;
struct s_1405974c0_1;
struct s_141735460_1;
struct s_141735460_1;
struct s_144992170_2;
struct s_144992470_0;
struct s_1400716e0_0;
struct s_1400716e0_0;

extern const uint8_t g_14640159c[];
extern const uint8_t g_1464015a4[];

void sub_141734630(struct class_146401f40 *a1, struct s_141734630_1 *a2);
int8_t sub_141734670(struct class_146401f40 *a1);
void sub_1417346b0(struct class_146401f40 *a1, struct s_141735460_1 *a2);
void sub_141734700(struct class_146401f40 *a1, struct s_14340b710_2 *a2, struct s_144f64ca0_0 *a3);
void sub_141734730(uint128_t a1, struct s_144f82240_0 *a2);
int32_t sub_1417347a0(struct class_146401f40 *a1, uint32_t a2);
void sub_141734850(struct class_146401f40 *a1, struct s_141734850_1 *a2, uint32_t a3);
void sub_141734880(struct class_146401f40 *a1);
int8_t sub_141734940(struct class_146401f40 *a1);
void sub_141734a10(struct class_146401f40 *a1, struct s_14340b710_2 *a2, struct s_144f64ca0_0 *a3);
int8_t sub_141734ae0(void *a1, void *a2, struct class_1462e6510 *a3);
void sub_141734be0(struct class_146401f40 *a1, struct s_14016dcf0_0 *a2, struct s_14016dfc0_2 *a3);
void sub_141734eb0(struct class_146401f40 *a1);
void sub_141735180(struct class_146401f40 *a1, struct s_14016dc90_0 *a2, struct s_14016dfc0_2 *a3);
void sub_141735460(struct class_146401f40 *a1, struct s_141735460_1 *a2);
void sub_141735920(struct class_146401f40 *a1, void *a2);
void sub_141735f30(struct s_144992470_0 *a1, void *a2, uint64_t a3, struct s_144992170_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
