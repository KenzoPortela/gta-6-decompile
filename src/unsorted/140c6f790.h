#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c6f790_33 s_1400016d0_33
#define s_140c6fc10_33 s_1400016d0_33
#define s_140c6fee0_0 s_1400016d0_33
#define s_140c6f790_34 s_14002fc40_0
#define s_140c6fa20_0 s_140030170_0
#define s_140c6f790_0 s_1401774e0_36
#define s_140c6fa20_1 s_140214d10_1
#define s_140c6fc10_32 s_140626740_32
#define s_140c6f790_32 s_140001550_32
#define s_140c6f790_35 s_140014250_35
#define s_140c6f790_37 s_140003a10_33
#define s_140c6f790_39 s_1406508e0_33
#define s_140c6fa90_32 s_140001550_32
#define s_140c6fa90_33 s_140003a10_33
#define s_140c6fa90_34 s_140003a10_33
#define s_140c6fb00_32 s_140001550_32
#define s_140c6fb00_33 s_140003a10_33
#define s_140c6fb00_34 s_140003fc0_33
#define s_140c6fc10_0 s_140007210_32
#define s_140c6fee0_32 s_140001550_32
#define s_140c6fee0_33 s_140003a10_33
#define s_140c6fee0_34 s_140003fc0_33
#define s_140c6fee0_35 s_140003a10_33
#define s_140c6fee0_36 s_140003a10_33
#define s_140c6fee0_37 s_140003a10_33
#define s_140c6fee0_38 s_140003a10_33
#define s_140c6fee0_39 s_140003a10_33
#define s_140c6fee0_40 s_140003a10_33
#define s_140c6fee0_41 s_140003a10_33
#define s_140c6fee0_42 s_140003a10_33
#define s_140c6fee0_43 s_1402772f0_35
#define s_140c6fee0_44 s_14006a130_0
#define s_143632490_0 s_14014bcc0_33
#define s_144f872a0_0 s_140030170_0
#define s_1451d2dd0_0 s_140030170_0
#define s_14543fc60_0 s_140030170_0

struct s_140c6f790_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6f790_36) == 10, "");
struct s_140c6fc10_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[224];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint16_t f0x104_16;
    uint8_t _pad_0x106[46];
    uint64_t f0x134_64;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[224];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint16_t f0x244_16;
    uint8_t _pad_0x246[46];
    uint64_t f0x274_64;
    uint8_t _pad_0x27c[4];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[10];
    uint16_t f0x292_16;
    uint8_t f0x294_8;
    uint8_t _pad_0x295[4];
    uint16_t f0x299_16;
    uint8_t _pad_0x29b[21];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6fc10_34) == 696, "");
struct s_140c6fe80_0 {
    uint8_t _pad_0x0[1108];
    union { uint32_t f0x454_32; float f0x454_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6fe80_0) == 1112, "");
#define s_140c6f790_38 class_14647cd10

struct class_1466508f0;
struct s_140030170_0;
struct s_140214d10_1;
struct s_140007210_32;
struct s_140c6fe80_0;
struct s_1400016d0_33;
struct s_14014bcc0_33;
struct s_140030170_0;
struct s_140030170_0;
struct s_140030170_0;

extern const uint8_t g_146650e18[];

int32_t sub_140c6f790(struct class_1466508f0 *a1);
int32_t sub_140c6fa00(struct s_143632490_0 *a1, void *a2, void *a3);
void sub_140c6fa10(struct s_1451d2dd0_0 *a1);
void sub_140c6fa20(struct s_140c6fa20_0 *a1, struct s_140c6fa20_1 *a2);
void sub_140c6fa90(struct s_14543fc60_0 *a1, uint64_t a2, void *a3);
int8_t sub_140c6fb00(struct s_144f872a0_0 *a1, void *a2);
void sub_140c6fc10(struct s_140c6fc10_0 *a1);
uint128_t sub_140c6fe80(struct s_140c6fe80_0 *a1);
int32_t sub_140c6fee0(struct s_140c6fee0_0 *a1);

#ifdef __cplusplus
}
#endif
